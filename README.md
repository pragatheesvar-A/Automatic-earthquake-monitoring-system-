# 🌍 Automatic Earthquake Monitoring System

## 📌 Project Overview
The Automatic Earthquake Monitoring System is an Arduino-based project designed to detect earthquake vibrations using a vibration sensor. When an earthquake or abnormal ground vibration is detected, the system immediately alerts users through a buzzer and displays a warning message.

## 🎯 Objective
- Detect earthquake vibrations automatically.
- Provide instant alerts to nearby people.
- Improve safety by giving early warning notifications.

## 🛠 Components Used
- Arduino UNO
- Vibration Sensor (SW-420)
- Buzzer
- LCD Display (16x2 I2C)
- Breadboard
- Jumper Wires
- Power Supply

## ⚙ Working Principle
1. The vibration sensor continuously monitors ground vibrations.
2. Arduino reads the sensor data.
3. If vibration exceeds the predefined threshold:
   - LCD displays **"EARTHQUAKE DETECTED"**
   - Buzzer turns ON
4. If no vibration is detected:
   - LCD displays **"Monitoring..."**
   - Buzzer remains OFF

## 🔌 Circuit Connections

### Vibration Sensor
- VCC → 5V
- GND → GND
- DO → Digital Pin 2

### Buzzer
- Positive (+) → Digital Pin 8
- Negative (-) → GND

### LCD (I2C)
- VCC → 5V
- GND → GND
- SDA → A4
- SCL → A5

## 💻 Software Used
- Arduino IDE
- Embedded C/C++

## 🚨 Output
### Normal Condition



EARTHQUAKE DETECTED
WARNING ALERT :


Buzzer sounds continuously until vibrations stop.

## 📈 Applications
- Earthquake Monitoring
- Building Safety Systems
- Industrial Vibration Monitoring
- Disaster Management Systems
- Educational Projects

## 🔮 Future Enhancements
- GSM alert messages
- IoT cloud monitoring
- Mobile app notifications
- Real-time earthquake data logging

## 👨‍💻 Author
**A. Pragatheesvar** 

Department of Artifical intelligence and data science

Project: Automatic Earthquake Monitoring System
