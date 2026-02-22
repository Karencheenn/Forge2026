# 🏀 Lillard Launch System — Forge 2026 Robot

This project implements a **WiFi-controlled basketball shooting robot** built for **The Forge 2026 hardware hackathon** at McGill.

The robot uses an **Arduino Uno R4 WiFi**, the **Controller library**, and an **L298N motor driver** to remotely trigger different shooting trajectories and motor actions through a web interface.

---

## 🚀 Features

- 📡 Wireless control via WiFi Access Point (no router required)
- 🎮 Web interface with custom buttons and sliders
- ⚙️ Multiple shooting trajectories (1-point, 2-point, 3-point styles)
- 🎯 Adjustable timing using sliders for trajectory tuning
- 🛑 Built-in failsafe for safe robot operation
- 💡 Status LED feedback

---

## 🧠 Project Context (Forge 2026)

This robot was designed for the basketball challenge:

- Throw using a **trajectory mechanism** (no dropping/sliding)
- Shoot from different zones (1-point, 2-point, 3-point)
- React to moving basket
- Operate within strict time limits
- Autonomous or WiFi-controlled navigation allowed

---

## 🧰 Hardware

- Arduino Uno R4 WiFi
- L298N motor driver
- DC motors
- Throwing arm mechanism
- Battery pack

---

## 📦 Software Stack

- Arduino IDE
- Controller Library  
👉 https://github.com/mcgill-ecsess/TheForge2026/releases

---

## 🔌 Pin Configuration

| Component | Arduino Pin |
|-----------|-------------|
| ENA | 3 |
| IN1 | 6 |
| IN2 | 7 |
| ENB | 11 |
| IN3 | 9 |
| IN4 | 10 |
| Shooter Trigger | 4 |
| Shooter PWM | 5 |

---

## 🎮 Control Interface

### Buttons

| Button | Function |
|-------|----------|
| 2X_star | Double star shot |
| 50cm | Mid-range shot |
| 30cm | Short shot (consistent) |
| SHOOT LEFT 3 | Triple shot pattern |
| SHOOT RIGHT 1 | Alternate triple pattern |
| 50cm triple | Triple drop sequence |
| Custom1 | Slider-controlled single shot |
| Custom2 | Slider-controlled double shot |

---

### 🎚 Sliders

| Slider | Description |
|--------|-------------|
| Delay | Controls firing duration |
| Delay2 | Controls second firing duration |

These sliders allow rapid trajectory tuning during testing.

---

## 🌐 Web Control Dashboard

After powering the robot and connecting to its WiFi network: http://10.0.0.2



This opens the robot control interface.

---

## 📸 Robot Photos

Pictures of the robot and build process are available in the  
[GitHub Wiki](https://github.com/Karencheenn/Forge2026/wiki/Lillard-Launch-System-%E2%80%94-Forge-2026-Robot). 

---

## 👥 Contributors

- Karen Chen Lai  
- Amir Saadati  
- Kai-Hsin Chen  
- Zhisong Li  
- Arianne Abate