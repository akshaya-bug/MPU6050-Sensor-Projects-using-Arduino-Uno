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

String direction = "STILL";

void setup()
{
  Wire.begin();

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();

  mpu.initialize();

  display.setTextColor(SSD1306_WHITE);

  // Splash Screen
  display.setTextSize(2);
  display.setCursor(12,18);
  display.println("MOTION");
  display.setCursor(5,42);
  display.println("DETECTOR");
  display.display();

  delay(2000);
}

void loop()
{
  mpu.getAcceleration(&ax, &ay, &az);

  // Threshold value
  int threshold = 5000;

  direction = "STILL";

  if (ay > threshold)
      direction = "FORWARD";

  else if (ay < -threshold)
      direction = "BACKWARD";

  else if (ax > threshold)
      direction = "RIGHT";

  else if (ax < -threshold)
      direction = "LEFT";

  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(8,0);
  display.println("Motion Direction");

  display.drawLine(0,10,127,10,WHITE);

  display.setTextSize(2);

  if(direction=="FORWARD")
  {
      display.setCursor(30,18);
      display.println("^");
      display.setCursor(10,40);
      display.println("FORWARD");
  }

  else if(direction=="BACKWARD")
  {
      display.setCursor(30,18);
      display.println("v");
      display.setCursor(0,40);
      display.println("BACKWARD");
  }

  else if(direction=="LEFT")
  {
      display.setCursor(28,18);
      display.println("<");
      display.setCursor(25,40);
      display.println("LEFT");
  }

  else if(direction=="RIGHT")
  {
      display.setCursor(28,18);
      display.println(">");
      display.setCursor(20,40);
      display.println("RIGHT");
  }

  else
  {
      display.setCursor(20,18);
      display.println("o");
      display.setCursor(30,40);
      display.println("STILL");
  }

  display.display();

  delay(150);
}