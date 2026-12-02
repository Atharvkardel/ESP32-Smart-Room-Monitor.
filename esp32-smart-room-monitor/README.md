# ESP32 Smart Room Temperature Monitoring System

A beginner-friendly embedded systems project using an ESP32 and DHT11 sensor to monitor room temperature and humidity. The readings are printed in the Arduino Serial Monitor. If the temperature reaches the configured threshold, an LED and active buzzer provide an alert.

## Features
- Reads temperature in degrees Celsius.
- Reads relative humidity as a percentage.
- Displays readings through the Serial Monitor.
- Turns on an LED and buzzer when temperature is at or above 35 °C.
- Reports sensor-read errors instead of using invalid readings.

## Components
- ESP32 development board
- DHT11 temperature and humidity sensor (3-pin module recommended)
- LED
- 220 Ω resistor for the LED
- Active buzzer compatible with the chosen driver circuit
- Breadboard and jumper wires

## Wiring
| Component pin | ESP32 connection |
|---|---|
| DHT11 VCC | 3V3 |
| DHT11 GND | GND |
| DHT11 DATA | GPIO 4 |
| LED anode | GPIO 2 through a 220 Ω resistor |
| LED cathode | GND |
| Buzzer positive | GPIO 18 (through a suitable driver if needed) |
| Buzzer negative | GND |

For a bare 4-pin DHT11 sensor, follow its pinout and add the required pull-up resistor on the data line. Do not assume its pin order matches a 3-pin module.

## Software requirements
1. Install the Arduino IDE.
2. Install ESP32 board support in Boards Manager and select your ESP32 board.
3. Install these libraries using Library Manager:
   - **DHT sensor library** by Adafruit
   - **Adafruit Unified Sensor**
4. Open `src/esp32_room_monitor.ino`.
5. Connect the ESP32, select the correct board and port, then upload.
6. Open Serial Monitor at **115200 baud**.

## How it works
1. The ESP32 initializes the DHT11 sensor and output pins.
2. Every two seconds it reads temperature and humidity.
3. The readings are printed to the Serial Monitor.
4. At 35 °C or above, the LED and buzzer turn on; otherwise they remain off.

## Customization
Change `TEMP_LIMIT_C` in the sketch to set a different temperature alert threshold. You can extend this project with an OLED display, Wi-Fi dashboard, data logging, or a second sensor.

## Safety notes
- Check the voltage and current ratings of your exact ESP32 board, sensor module, and buzzer.
- Do not power a high-current buzzer directly from an ESP32 GPIO. Use a transistor driver and suitable supply where required.
- Always use a current-limiting resistor with a standard LED.

## Repository structure
```text
esp32-smart-room-monitor/
├── README.md
├── LICENSE
├── .gitignore
└── src/
    └── esp32_room_monitor.ino
```

## Author
Add your name, course, college, and GitHub profile here before publishing.

## License
MIT License. See `LICENSE`.
