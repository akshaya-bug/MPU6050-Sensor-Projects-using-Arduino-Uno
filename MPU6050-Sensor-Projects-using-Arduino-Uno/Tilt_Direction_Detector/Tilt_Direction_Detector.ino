#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <MPU6050.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define BUZZER 8

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);
MPU6050 mpu;

int16_t ax, ay, az;
int16_t gx, gy, gz;

float accelMagnitude;

bool fallDetected = false;
int fallCount = 0;

void setup()
{
  Wire.begin();

  pinMode(BUZZER, OUTPUT);
  digitalWrite(BUZZER, LOW);

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);

  mpu.initialize();

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(18,15);
  display.println("FALL");

  display.setCursor(8,40);
  display.println("DETECTOR");

  display.display();

  delay(2000);
}

void loop()
{
  mpu.getAcceleration(&ax, &ay, &az);

  // Calculate total acceleration magnitude
  accelMagnitude = sqrt((long)ax * ax +
                         (long)ay * ay +
                         (long)az * az);

  // Detect sudden impact
  if (accelMagnitude > 25000 && !fallDetected)
  {
    fallDetected = true;
    fallCount++;
  }

  // Reset when stable
  if (fallDetected && accelMagnitude < 18000)
  {
    fallDetected = false;
  }

  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(12,0);
  display.println("Fall Detection");

  display.drawLine(0,10,127,10,WHITE);

  display.setCursor(0,16);
  display.print("Accel: ");
  display.print(accelMagnitude,0);

  display.setCursor(0,28);
  display.print("Falls: ");
  display.print(fallCount);

  display.setTextSize(2);

  if(fallDetected)
  {
      display.setCursor(0,45);
      display.print("FALL!");

      digitalWrite(BUZZER, HIGH);
  }
  else
  {
      display.setCursor(15,45);
      display.print("SAFE");

      digitalWrite(BUZZER, LOW);
  }

  display.display();

  delay(100);
}