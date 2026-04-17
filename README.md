# NeoPixel Projects Collection
A collection of professional ESP32/Arduino NeoPixel (WS2812B) control systems featuring custom animations, DJ-sync controllers, and command-based addressing.

## 📁 Included Projects

### 🌟 1. Travelling Lights (`travelling-lights/`)
A dynamic animation engine that spawns multiple colored "heads" that travel along a strip with smooth fading trails.
- **Microcontroller:** Arduino
- **Features:** Random color generation, multi-head collision-free tracking, custom decay logic.
- **Library:** Adafruit_NeoPixel

### 🎧 2. DJ Controller (`dj-controller/`)
A high-performance serial-link controller designed for professional DJ/Stage lighting.
- **Microcontroller:** ESP32 (Dual Strip)
- **Features:** Real-time synchronization via 115200 baud serial. Parses `brightness,r,g,b` packets for immediate global color updates.
- **Library:** FastLED

### ⌨️ 3. Command Lighting (`command-lighting/`)
A precision-addressed system that allows lighting individual pixels based on external software commands.
- **Microcontroller:** ESP32
- **Features:** Protocol-based addressing (SerialRecord). Receives `[index, r, g, b]` to light specific points on the strip.
- **Library:** FastLED, SerialRecord

---

## 🛠 Hardware Overview
- **Microcontrollers:** ESP32 and Arduino Nano/Uno/Mega.
- **LED Type:** WS2812B (NeoPixel) or compatible.
- **Wiring Details:** See [hardware/wiring.md](hardware/wiring.md).
- **Power Analysis:** See [hardware/electronics.md](hardware/electronics.md).

## 🚀 Setup & Flashing
1. Ensure you have the **FastLED**, **Adafruit_NeoPixel**, and **SerialRecord** libraries installed in your Arduino IDE.
2. Navigate to the folder of the project you want to use.
3. Open the `.ino` file and adjust `NUM_LEDS` if your strip length differs.
4. Select your board (ESP32 or Arduino) and hit **Upload**.

## 📺 Demo
[paste your video link here]

## Dependencies
- [FastLED Library](https://github.com/FastLED/FastLED)
- [Adafruit NeoPixel Library](https://github.com/adafruit/Adafruit_NeoPixel)
- [SerialRecord](https://github.com/bxcl/SerialRecord)
