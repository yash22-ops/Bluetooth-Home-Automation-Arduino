# 🏠 Bluetooth Home Automation using Arduino Uno

## 📌 Project Overview

This project demonstrates a simple home automation system using:

- Arduino Uno
- HC-05 Bluetooth Module
- 1-Channel Relay Module
- AC Light

The system allows users to control a home light wirelessly using a mobile Bluetooth application.

---

## ⚙️ How It Works

1. The mobile Bluetooth app sends a command.
2. The HC-05 module receives the signal.
3. Arduino reads the serial data.
4. Arduino controls the relay based on the received value.

### 🔹 Control Logic

- If user sends **'1'**
  - Arduino output = HIGH
  - Relay activates
  - ✅ Light turns ON

- If user sends **'0'**
  - Arduino output = LOW
  - Relay deactivates
  - ❌ Light turns OFF

---

## 🔌 Components Required

- Arduino Uno
- HC-05 Bluetooth Module
- Relay Module
- Jumper Wires
- Breadboard
- AC Bulb
- Power Supply

---

## 🔗 Circuit Connections

### HC-05 to Arduino
- VCC → 5V
- GND → GND
- TX → RX
- RX → TX (Use voltage divider)

### Relay to Arduino
- VCC → 5V
- GND → GND
- IN → Digital Pin 7

⚠️ Warning: Be careful while working with AC mains voltage.

---

## 💻 Sample Arduino Code

```cpp
char data;

void setup() {
  pinMode(7, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (Serial.available() > 0) {
    data = Serial.read();

    if (data == '1') {
      digitalWrite(7, HIGH);  // Relay ON
    }
    else if (data == '0') {
      digitalWrite(7, LOW);   // Relay OFF
    }
  }
}
```

---

## 🚀 Future Improvements

- Control multiple appliances
- Add WiFi module (ESP8266)
- Create custom Android app
- Add voice control system

---

## 📷 Project Demo

(Add circuit images and demo video here)

---

## 📚 Learning Outcomes

- Serial Communication
- Bluetooth Interfacing
- Relay Switching
- Basic Home Automation System Design

---

## 📌 Author

Your Name  
(Add LinkedIn / GitHub profile link)
