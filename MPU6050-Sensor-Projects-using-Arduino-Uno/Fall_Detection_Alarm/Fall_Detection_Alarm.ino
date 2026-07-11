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

long stepCount = 0;
const long stepGoal = 1000;

bool stepDetected = false;

unsigned long lastStepTime = 0;
const int stepDelay = 350;     // milliseconds

String motionStatus = "Idle";

void setup()
{
  Wire.begin();

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);

  mpu.initialize();

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(20,18);
  display.println("STEP");

  display.setCursor(8,42);
  display.println("COUNTER");

  display.display();

  delay(2000);
}

void loop()
{
  mpu.getAcceleration(&ax, &ay, &az);

  float accel =
    sqrt((long)ax * ax +
         (long)ay * ay +
         (long)az * az);

  motionStatus = "Idle";

  // Walking Detection
  if (accel > 20000)
  {
    motionStatus = "Walking";

    if (!stepDetected &&
        millis() - lastStepTime > stepDelay)
    {
      stepCount++;

      stepDetected = true;
      lastStepTime = millis();
    }
  }

  if (accel < 17000)
  {
    stepDetected = false;
  }

  // OLED Display
  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(20,0);
  display.println("Step Counter");

  display.drawLine(0,10,127,10,WHITE);

  display.setCursor(0,18);
  display.print("Steps : ");
  display.print(stepCount);

  display.setCursor(0,32);
  display.print("Status: ");
  display.println(motionStatus);

  display.setCursor(0,46);
  display.print("Goal  : ");

  if(stepCount >= stepGoal)
  {
      display.print("Completed!");
  }
  else
  {
      display.print(stepCount);
      display.print("/");
      display.print(stepGoal);
  }

  display.display();

  delay(50);
}