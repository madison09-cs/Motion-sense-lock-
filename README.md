# 🔐 Motion Sense Lock

A motion-activated smart door simulation using Arduino! This project mimics the behavior of a smart lock system using a PIR motion sensor, LED alert system, servo lock mechanism, and piezo buzzer alarm. It's a great starting point for understanding motion detection and automated door security systems.

---

## 📝 Description

**Motion Sense Lock** is a simple Arduino-based system that simulates the behavior of a motion-detecting smart door. The project uses a PIR sensor to detect movement near the "door". When motion is detected:

- A **red LED** lights up,
- A **piezo buzzer** sounds an alarm,
- And a **micro servo motor** simulates locking/unlocking action.

This system mimics how smart locks or surveillance-based entry systems might function, combining physical motion sensing with real-time reactive outputs.

---

## 🔧 Components Used

| Component               | Quantity |
|-------------------------|----------|
| Arduino Uno R3          | 1        |
| Breadboard              | 1        |
| PIR Motion Sensor       | 1        |
| Micro Servo Motor       | 1        |
| Red LED                 | 1        |
| 220Ω Resistor           | 1        |
| Piezo Buzzer            | 1        |
| Jumper Wires / Cables   | Several  |
| USB Cable (for programming) | 1     |

---

## 🚀 Installation & Setup

1. **Connect the PIR Sensor**:
   - VCC → 5V
   - OUT → Digital Pin 2
   - GND → GND

2. **Connect the Red LED**:
   - Anode (long leg) → Digital Pin 8 (through a 220Ω resistor)
   - Cathode (short leg) → GND

3. **Connect the Piezo Buzzer**:
   - Positive lead → Digital Pin 9
   - Negative lead → GND

4. **Connect the Micro Servo Motor**:
   - Signal (usually orange/yellow wire) → Digital Pin 10
   - VCC (red) → 5V
   - GND (brown/black) → GND

5. **Upload the Code**:
   - Use the **Arduino IDE** to upload the `.ino` sketch.
   - Ensure the correct board (**Arduino Uno**) and port are selected.

---

## ⚙️ How It Works

1. The PIR sensor monitors for motion.
2. When motion is detected:
   - The red LED turns on.
   - The piezo buzzer emits a warning sound.
   - The micro servo locks (or unlocks) the "door".
3. After a short delay, the system resets and waits for the next motion event.

This creates a loop that simulates a security system responding to movement near a door.

---

## 📸 Images / Videos

> **Add your media here for better presentation**
> https://sites.google.com/d/1kRYFgoPpI5KiRHlfU4u9C--i8z4OA6I5/p/1oGkWZSp-EmpGTA-Ifm4jB8V1-nNpffvt/edit 

---

## 🔬 Simulation

Want to test it virtually? Run the project in **Tinkercad** or any online Arduino simulator:
[https://www.tinkercad.com/your-project-link](https://www.tinkercad.com/things/cJQy23WEXAV-motion-sensor-lock- 
))

---

## 🙌 Credits

- Project by **Madison Diggs**
- Created using Arduino Uno and simple components
- Inspired by modern smart home security systems

---

## 📄 License

This project is open-source and available under the Code in the Schools.

---
