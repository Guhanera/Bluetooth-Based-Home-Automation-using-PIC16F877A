# 🏠 Bluetooth-Based Home Automation using PIC16F877A

## 📌 Overview
- A smart home automation system using PIC16F877A microcontroller.
- Controlled wirelessly using HC-05 Bluetooth module.
- Allows users to control home appliances via Android app.
- Displays status on LCD.

## 🎯 Features
- Bluetooth-based control (HC-05)
- Relay-based appliance switching
- LCD display for status
- Android app interface
- Low-cost embedded solution

## 🧠 Technologies Used
- PIC16F877A Microcontroller
- Embedded C
- MPLAB X IDE
- HC-05 Bluetooth Module
- Relay Module
- LCD Display

## ⚙️ Working
1. User sends command from mobile app
2. HC-05 receives data via UART
3. PIC processes command
4. Relay toggles appliance
5. LCD displays status

## 💻 Commands
| Command | Action        |
|--------|--------------|
| 1      | Relay1 ON     |
| 0      | Relay1 OFF    |
| 2      | Relay2 ON     |
| 3      | Relay2 OFF    |

## 📁 Project Structure
- `code/` → Embedded C code
- `docs/` → Project report
- `hardware/` → Circuit diagram
- `images/` → Output images

## 📊 Applications
- Smart homes
- Remote appliance control
- IoT-based automation systems

## 🔮 Future Improvements
- Wi-Fi / IoT integration
- Voice control
- Mobile app enhancements
