# Hardware Wiring Guide

This guide contains pin mappings for all three projects in this collection.

---

## 1. Travelling Lights (Animation)
**Microcontroller:** Arduino (Uno/Mega/Nano)
- **Data Line (DI):** Pin 6 → NeoPixel Strip
- **Ground (GND):** Common Ground with Strip
- **Power (5V):** External 5V Power Supply Recommended

---

## 2. DJ Controller (High-Speed Serial)
**Microcontroller:** ESP32
- **Strip 1 Data (DI):** GPIO 5 → Strip #1
- **Strip 2 Data (DI):** GPIO 19 → Strip #2
- **Ground (GND):** Common Ground with ESP32 and Power Supply
- **Data (TX/RX):** Communication over USB (115200 Baud)

---

## 3. Command Lighting (Per-Pixel Control)
**Microcontroller:** ESP32
- **Data Line (DI):** GPIO 5 → NeoPixel Strip
- **Ground (GND):** Common Ground
- **Data (TX/RX):** Communication via USB (115200 Baud) using SerialRecord protocol.

---

## Component Wiring Guide

### NeoPixel Strip (Generic 3-wire)
- **VCC (Red):** Connect to **5V DC Positive**.
- **Data In (Middle):** Connect to **ESP32/Arduino GPIO** through a **330Ω - 500Ω resistor**.
- **GND (White/Black):** Connect to **Negative Rail** (must be shared with microcontroller).

### Buttons (Internal Pullups)
- **One Side:** Connect to **GPIO**.
- **Other Side:** Connect to **GND**.
