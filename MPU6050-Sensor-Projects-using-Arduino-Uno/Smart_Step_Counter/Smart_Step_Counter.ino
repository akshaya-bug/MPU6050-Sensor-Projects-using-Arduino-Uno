#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <MPU6050.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);
MPU6050 mpu;

int16_t ax, ay, az;
int16_t gx, gy, gz;

float accelMagnitude;
String statusText = "IDLE";

void setup()
{
  Wire.begin();

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();

  mpu.initialize();

  display.setTextColor(SSD1306_WHITE);

  // Startup Screen
  display.setTextSize(2);
  display.setCursor(10,18);
  display.println("ACTIVITY");

  display.setCursor(18,42);
  display.println("MONITOR");

  display.display();

  delay(2000);
}

void loop()
{
  mpu.getAcceleration(&ax, &ay, &az);

  // Calculate acceleration magnitude
  accelMagnitude = sqrt((long)ax * ax +
                         (long)ay * ay +
                         (long)az * az);

  // Determine activity level
  if (accelMagnitude < 18000)
  {
    statusText = "IDLE";
  }
  else if (accelMagnitude < 24000)
  {
    statusText = "MOVING";
  }
  else
  {
    statusText = "FAST MOVING";
  }

  // Activity Meter (0 - 100 pixels)
  int meter = map((int)accelMagnitude, 15000, 30000, 0, 100);
  meter = constrain(meter, 0, 100);

  // OLED Display
  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(18,0);
  display.println("Activity Monitor");

  display.drawLine(0,10,127,10,WHITE);

  display.setCursor(0,16);
  display.print("Accel:");
  display.print(accelMagnitude,0);

  display.setCursor(0,30);
  display.print("Status:");

  display.setTextSize(2);
  display.setCursor(0,42);
  display.print(statusText);

  // Activity Meter
  display.drawRect(102,16,20,40,WHITE);

  display.fillRect(104,
                   54-meter/3,
                   16,
                   meter/3,
                   WHITE);

  display.display();

  delay(100);
}