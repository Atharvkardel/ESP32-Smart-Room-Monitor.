ESP32 Smart Room Temperature & Humidity Monitoring System

📌 Project Overview

The ESP32 Smart Room Monitor is an IoT-based embedded systems project designed to monitor room temperature and humidity using an ESP32 microcontroller and a DHT11 sensor.

The system continuously reads environmental data and activates an LED and buzzer when the temperature exceeds a predefined threshold.

🎯 Project Objectives

- Monitor room temperature in real time.
- Measure room humidity.
- Detect high-temperature conditions.
- Provide alerts using an LED and buzzer.
- Understand ESP32 GPIO and sensor interfacing.

🛠️ Components Required

Component| Quantity
ESP32 Development Board| 1
DHT11 Sensor| 1
LED| 1
Buzzer| 1
Jumper Wires| As required
Breadboard| 1

⚙️ Technologies Used

- ESP32 Microcontroller
- Arduino IDE
- Embedded C/C++
- DHT11 Sensor
- GPIO Interfacing

🔌 Working Principle

1. ESP32 initializes the DHT11 sensor.
2. The sensor measures temperature and humidity.
3. ESP32 reads the sensor data.
4. The temperature is compared with a predefined threshold.
5. If the temperature exceeds the threshold, the LED and buzzer are activated.
6. The process repeats continuously.

📂 Project Structure

ESP32-Smart-Room-Monitor/
│
├── esp32-smart-room-monitor/
├── esp32_room_monitor.ino
├── README.md
├── LICENSE
└── .gitignore

🚀 How to Run the Project

1. Install Arduino IDE.
2. Install ESP32 board support.
3. Connect the ESP32 to your computer.
4. Install the required DHT sensor library.
5. Open "esp32_room_monitor.ino".
6. Select your ESP32 board and COM port.
7. Upload the code.
8. Observe the temperature and humidity readings.

💡 Applications

- Smart home monitoring
- Room temperature monitoring
- IoT-based environmental monitoring
- Embedded systems learning

🔮 Future Improvements

- Add an OLED display.
- Integrate Wi-Fi monitoring.
- Send alerts to a mobile phone.
- Build a web-based monitoring dashboard.
- Store sensor readings in the cloud.

👨‍💻 Author

Atharv Kardel

Embedded Systems | IoT | ESP32 | Arduino

---

⭐ If you find this project useful, consider giving this repository a star!
