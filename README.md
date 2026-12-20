# Arduino-Smart-Alert-System
Arduino-based smart security alert system using PIR motion detection, ultrasonic distance measurement and audio-visual alerts. developed and tested in Tinkercad.
Arduino Smart Security Alert System

🏆 3rd Place – Arduino Innovate

An Arduino-based smart security alert system developed and tested using Autodesk Tinkercad Circuits. The project combines PIR motion detection and ultrasonic distance measurement to provide visual and audible security alerts.

🏆 Achievement

3rd Place – Arduino Innovate

Received third place for this project at the Arduino Innovate event.
![Arduino Innovate Certificate](https://raw.githubusercontent.com/AmanKumar6205/Arduino-Smart-Alert-System/main/Certificate_Arduino_innovation.jpeg)


📌 Project Overview

The system monitors its surroundings using a PIR motion sensor and an ultrasonic sensor. Arduino UNO processes the sensor readings and activates different LED and buzzer alerts according to the programmed conditions.

🎯 Project Objectives

- Detect motion using a PIR sensor.
- Measure object distance using an ultrasonic sensor.
- Provide visual alerts using three LEDs.
- Generate an audible alert using a buzzer.
- Display distance information on a 16×2 LCD.

🔧 Components Used

Component| Purpose
Arduino UNO| Main controller
PIR Sensor| Motion detection
3-Pin Ultrasonic Sensor| Distance measurement
Green LED| Normal condition indicator
Orange LED| Motion detection indicator
Red LED| Intrusion alert indicator
Buzzer| Audible alert
16×2 LCD| Distance display
Potentiometer| LCD contrast adjustment

⚙️ Working Principle

1. The PIR sensor detects motion in the monitored area.
2. When motion is detected, the orange LED blinks and the green LED turns OFF.
3. The ultrasonic sensor measures the distance of a detected object.
4. When the measured distance reaches the configured alert threshold of 100 cm or less, the red LED and buzzer are activated.
5. The orange LED turns OFF during the intrusion alert.
6. The LCD displays the measured distance.

🚦 Alert Conditions

Condition| System Response
Normal condition| Green LED ON
Motion detected| Orange LED blinks
Object detected within 100 cm| Red LED and buzzer ON

🖥️ Development Platform

- Autodesk Tinkercad Circuits
- Arduino IDE / Arduino C/C++
- Virtual circuit simulation

📂 Repository Contents

- "security_alert_system.ino" – Arduino source code
- "tinkercad_circuit.png" – Circuit screenshot
- Simulation screenshots – Normal, motion detection and intrusion alert conditions

🧪 Simulation and Testing

The project was developed and tested in Tinkercad Circuits. Simulation screenshots are included to demonstrate the different operating conditions.

🚀 Future Improvements

- Physical hardware implementation.
- Wireless security notifications.
- Improved monitoring and detection features.
- Additional sensor integration.

⚠️ Project Note

This project was implemented as a virtual simulation in Tinkercad. It has not yet been physically assembled or tested on real hardware.

👨‍💻 Author

Aman Kumar

Electronics & Communication Engineering

GitHub: "Amankumar62051" (https://github.com/Amankumar62051)

🔗 Simulation Link
https://www.tinkercad.com/things/iuWxhzxGuyA-arduino-based-smart-alert-system
