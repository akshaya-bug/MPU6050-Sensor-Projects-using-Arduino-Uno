#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <math.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

#define MPU_ADDR 0x68

int16_t ax, ay, az;
int dice = 1;

unsigned long lastShake = 0;

void setup()
{
  Wire.begin();

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();

  // Wake up MPU6050
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x6B);
  Wire.write(0);
  Wire.endTransmission(true);

  randomSeed(analogRead(A0));

  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(18,20);
  display.println("DIGITAL");

  display.setCursor(35,45);
  display.println("DICE");

  display.display();

  delay(2000);
}

void loop()
{
  // Read MPU6050
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x3B);
  Wire.endTransmission(false);
  Wire.requestFrom(MPU_ADDR,6,true);

  ax = Wire.read()<<8 | Wire.read();
  ay = Wire.read()<<8 | Wire.read();
  az = Wire.read()<<8 | Wire.read();

  float magnitude = sqrt((long)ax*ax + (long)ay*ay + (long)az*az);

  // Shake Detection
  if(magnitude > 25000 && millis()-lastShake > 1000)
  {
      dice = random(1,7);

      lastShake = millis();
  }

  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(18,0);
  display.println("Digital Dice");

  drawDice(dice);

  display.display();

  delay(100);
}

//========================
// Draw Dice
//========================
void dot(int x,int y)
{
  display.fillCircle(x,y,3,WHITE);
}

void drawDice(int value)
{
  int x=40;
  int y=15;

  display.drawRoundRect(x,y,48,48,4,WHITE);

  switch(value)
  {
    case 1:
      dot(64,39);
      break;

    case 2:
      dot(50,25);
      dot(78,53);
      break;

    case 3:
      dot(50,25);
      dot(64,39);
      dot(78,53);
      break;

    case 4:
      dot(50,25);
      dot(78,25);
      dot(50,53);
      dot(78,53);
      break;

    case 5:
      dot(50,25);
      dot(78,25);
      dot(64,39);
      dot(50,53);
      dot(78,53);
      break;

    case 6:
      dot(50,25);
      dot(78,25);
      dot(50,39);
      dot(78,39);
      dot(50,53);
      dot(78,53);
      break;
  }

  display.setTextSize(1);
  display.setCursor(100,30);
  display.print(value);
}