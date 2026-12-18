# Smart Conveyor Belt Monitoring Using ESP8266 and KiwisIoT

## About the Project

The **Smart Conveyor Belt Monitoring System** is an IoT-based project designed to monitor conveyor belt activity using an ESP8266 NodeMCU, IR sensor, and SW-420 vibration sensor.

The IR sensor detects and counts objects moving along the conveyor belt, while the SW-420 vibration sensor monitors vibration activity around the conveyor structure.

The ESP8266 processes the sensor readings and sends the collected information to the KiwisIoT platform through Wi-Fi. Users can remotely monitor object counts, vibration detection, and conveyor operating status through an online dashboard.

## Features

- Real-time object detection and counting.
- Conveyor vibration monitoring.
- ESP8266-based sensor data processing.
- Wireless data transmission through Wi-Fi.
- Cloud-based monitoring using KiwisIoT.
- Dashboard visualization of object count and vibration status.
- Basic conveyor activity monitoring.

## Hardware Components

- ESP8266 NodeMCU
- IR Obstacle Detection Sensor
- SW-420 Vibration Sensor
- Active Buzzer
- Suitable power supply
- Connecting wires
- Conveyor belt setup

## Circuit Connections

### IR Sensor

| IR Sensor | ESP8266 NodeMCU        |
| --------- | ---------------------- |
| VCC       | Suitable module supply |
| GND       | GND                    |
| OUT       | D5                     |

### SW-420 Vibration Sensor

| SW-420 | ESP8266 NodeMCU        |
| ------ | ---------------------- |
| VCC    | Suitable module supply |
| GND    | GND                    |
| DO     | D6                     |

Check the sensor output voltage before connecting it to the ESP8266. Its GPIO pins operate at 3.3V logic and are not 5V tolerant.

## KiwisIoT Dashboard

The project uses KiwisIoT to display conveyor monitoring information.

The dashboard is configured with the following channels:

| Channel | Parameter                  | Data Type |
| ------- | -------------------------- | --------- |
| 0       | Total Object Count         | Numeric   |
| 1       | Vibration Status           | Numeric   |
| 2       | Conveyor Monitoring Status | String    |

The ESP8266 sends updated sensor information to the corresponding dashboard channels through Wi-Fi.

## How It Works

The IR sensor detects objects passing through its sensing area. Whenever an object is detected, the ESP8266 increases the total object count.

The SW-420 vibration sensor detects vibration activity around the conveyor structure. The ESP8266 processes the digital output and updates the vibration status.

The controller sends the collected information to KiwisIoT, where users can observe the object count and conveyor monitoring status remotely.

The vibration sensor provides basic vibration detection. It does not independently identify mechanical faults or determine the exact cause of abnormal vibration.

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Library
- Wi-Fi connection

## Applications

- Industrial conveyor monitoring prototypes.
- Object counting systems.
- Manufacturing production-line monitoring.
- Warehouse automation demonstrations.
- Industrial IoT learning projects.
- Basic vibration monitoring applications.

## Future Improvements

- Add conveyor belt speed monitoring.
- Integrate motor current monitoring.
- Add temperature monitoring for motors.
- Introduce production statistics and historical data analysis.
- Add configurable vibration alerts.
- Develop a predictive maintenance monitoring system.

## Disclaimer

This project is an educational IoT prototype. The IR sensor counts detected objects but does not verify product quality or production completion. The SW-420 vibration sensor detects vibration activity but cannot independently diagnose mechanical faults.

This system is not a certified industrial safety or machine-protection system. Always follow appropriate electrical and machinery safety procedures.

## Project Tutorial

For the complete project tutorial, circuit connections, implementation procedure, and Arduino code, visit:

[Smart Conveyor Belt Monitoring Using KiwisIoT – Hackster.io](https://www.hackster.io/harispidy07/smart-conveyor-belt-monitoring-using-kiwisiot-25c20c)

## Useful KiwisIoT Links

- **KiwisIoT Website:** https://kiwisiot.in/
- **KiwisIoT Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects

The KiwisIoT library is included in the GitHub repository.

---

**Developed using ESP8266 and KiwisIoT.**

Explore, learn, and build your own IoT projects!
