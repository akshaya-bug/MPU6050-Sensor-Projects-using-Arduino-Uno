# MPU6050-Sensor-Projects-using-Arduino-Uno

A collection of **7 Arduino Uno projects** built using the **MPU6050 Motion Sensor**, **SSD1306 OLED Display**, and other basic electronic components. These projects demonstrate motion sensing, tilt measurement, fall detection, activity monitoring, and interactive applications using the MPU6050.

---

# 📌 Projects Included

1. Digital Spirit Level
2. Tilt Direction Detector
3. Fall Detection Alarm
4. Smart Step Counter
5. Motion Activity Monitor
6. Multi-Page OLED Dashboard
7. Digital Dice Using MPU6050

---

# 🛠 Hardware Used

* Arduino Uno
* MPU6050 Accelerometer & Gyroscope Sensor
* SSD1306 OLED Display (128×64, I2C)
* Push Button
* Active Buzzer (Project 3)
* Breadboard
* Jumper Wires
* USB Cable

---

# 📚 Software Used

* Arduino IDE
* Wire Library
* Adafruit GFX Library
* Adafruit SSD1306 Library
* math.h

---

# 🚀 Project 1 – Digital Spirit Level

## Objective

Build a digital spirit level that measures the tilt of the board using the MPU6050 sensor.

## Features

* Measures X-axis tilt angle
* Measures Y-axis tilt angle
* Displays tilt angles on OLED
* Detects:

  * LEVEL
  * LEFT TILT
  * RIGHT TILT
  * FORWARD TILT
  * BACKWARD TILT
* Moving bubble animation similar to a traditional spirit level

## Output

```
Digital Spirit Level

X : -5°
Y : 2°

LEFT TILT
```

---

# 🚀 Project 2 – Tilt Direction Detector

## Objective

Detect the direction of movement using MPU6050 acceleration data.

## Features

* Detects:

  * Forward
  * Backward
  * Left
  * Right
* Displays movement direction on OLED
* Arrow symbols indicating the detected direction

## Output

```
Motion Direction

↑
FORWARD
```

---

# 🚀 Project 3 – Fall Detection Alarm

## Objective

Detect sudden impacts or falls using acceleration data.

## Features

* Continuous acceleration monitoring
* Detects sudden acceleration changes
* OLED displays **FALL DETECTED!**
* Continuous buzzer alarm
* Automatic reset after the board becomes stable
* Counts the total number of falls

## Output

```
Fall Detection

FALL DETECTED!

Falls : 3
```

---

# 🚀 Project 4 – Smart Step Counter

## Objective

Count walking steps using MPU6050 motion data.

## Features

* Detects walking movement
* Counts each step
* Displays:

  * Step Count
  * Motion Status
* Daily step goal indicator

## Output

```
Step Counter

Steps : 127

Walking...
```

---

# 🚀 Project 5 – Motion Activity Monitor

## Objective

Monitor device activity based on acceleration.

## Features

Displays

* IDLE
* MOVING
* FAST MOVING

Also includes

* Real-time activity meter
* Acceleration magnitude display

## Output

```
Activity Monitor

Status

MOVING
```

---

# 🚀 Project 6 – Multi-Page OLED Dashboard

## Objective

Display multiple MPU6050 parameters on different OLED pages.

## Features

### Page 1

Acceleration

* X
* Y
* Z

### Page 2

Gyroscope

* X
* Y
* Z

### Page 3

Tilt Angles

* Pitch
* Roll

### Page 4

* Steps
* Falls
* Motion Status

Additional Features

* Push button page switching
* Automatic page switching every 5 seconds

---

# 🚀 Project 7 – Digital Dice Using MPU6050

## Objective

Create a digital dice that rolls whenever the board is shaken.

## Features

* Detects shake using acceleration
* Generates random number (1–6)
* Displays dice value on OLED
* Graphical dice face with dots

## Output

```
Digital Dice

🎲 5
```
# 📷 Project Images

MPU6050-Projects/
│
├── Project-1-Digital-Spirit-Level
IMAGE 1:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/a4ee37d1-6bf3-4743-800a-5c6d82f66735" />
IMAGE 2:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/ec5e8905-db4d-4591-b1de-8e647c0db43a" />

├── Project-2-Tilt-Direction-Detector
IMAGE 1:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/bf5ce69e-c5ec-4e53-8aa9-f932a633e111" />
IMAGE 2:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/ca704ce4-74d8-46ec-819f-c24eac313ac4" />
IMAGE 3:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/1a1ee28a-b815-4e43-9da7-b776c94329c3" />
IMAGE 4:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/fcfe5e56-92bf-4b07-9a05-37dc0f532f8d" />

├── Project-3-Fall-Detection-Alarm
IMAGE 1:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/4b526ded-c9d8-47af-8331-7fd3d3c87026" />
IMAGE 2:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/3faa7742-afc0-45bb-8b2d-e60968c4cbff" />
├── Project-4-Smart-Step-Counter
IMAGE 1:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/4e4dfdbc-89ad-4df1-ba10-6e027ba424e5" />

├── Project-5-Motion-Activity-Monitor
IMAGE 1:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/6a8555e0-9e26-41c2-b280-8fd7d0a8df9a" />
IMAGE 2:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/2ef3a9b2-4741-45f0-8cea-92e1ef09edb5" />

├── Project-6-Multi-Page-OLED-Dashboard
PAGE 1:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/11d4dc8c-671f-4fcf-a268-4b69ac874d36" />
PAGE 2:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/69469c7f-f6ca-474d-b437-10fa6ac21526" />
PAGE 3:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/53a529e8-1240-4238-9778-62d09cd2cb0b" />
PAGE 4:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/1b7d955e-736b-4d3d-8443-899dee011182" />
├── Project-7-Digital-Dice
IMAGE 1:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/45b4d23d-cba7-45f1-a2e7-ebb45aaacbfd" />
IMAGE 2:
<img width="1200" height="1600" alt="image" src="https://github.com/user-attachments/assets/5a091272-c74e-488c-8e50-542c8aee59f7" />
IMAGE 3:
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/a4b5149a-c612-4d8d-a118-6b522b983a24" />

---

# 🎯 Learning Outcomes

These projects demonstrate how to:

* Interface the MPU6050 with Arduino Uno using I2C.
* Read acceleration and gyroscope data.
* Calculate pitch and roll angles.
* Detect tilt direction and movement.
* Build motion-based applications.
* Detect falls using acceleration thresholds.
* Count steps using motion data.
* Design interactive OLED dashboards.
* Create multi-page embedded interfaces.
* Develop simple games using motion sensing.

---
# 📜 License

This repository is created for educational and learning purposes. Feel free to use, modify, and improve these projects for personal or academic use.

---

## 👨‍💻 Author

**Akshaya**

Arduino Uno | MPU6050 | Embedded Systems | IoT | Electronics Projects
