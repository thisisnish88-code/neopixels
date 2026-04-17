# Electronics & Power Analysis

## Project-Specific Power Calculations

### 1. Travelling Lights
- **LED Count:** 120 Pixels
- **Max Theoretical Current (Full White @ 255):** ~7.2A (120 × 60mA)
- **Normal Operating Current (Typical Animation):** ~2.4A
- **Recommended Power Supply:** 5V 5A (Minimum)

### 2. DJ Controller (Dual Strips)
- **LED Count:** 600 Pixels (300 × 2 strips)
- **Max Theoretical Current (Full White @ 255):** ~36.0A (600 × 60mA)
- **Normal Operating Current (Strobe/Pulse):** ~12.0A - 18.0A
- **Recommended Power Supply:** 5V 20A - 40A (depending on max brightness usage)
- **Warning:** High current usage! Ensure power is injected at both ends of the strips to prevent voltage drop and thermal damage.

### 3. Command Lighting
- **LED Count:** 60 Pixels
- **Max Theoretical Current (Full White @ 255):** ~3.6A (60 × 60mA)
- **Normal Operating Current:** ~1.2A
- **Recommended Power Supply:** 5V 4A

---

## Hardware Safety & Optimization

### Recommended Passive Components
To protect your LEDs and microcontroller, always include these in your circuit:
1. **Data Resistor (330Ω - 500Ω):** Place on the data line between the microcontroller pin and the first LED's Data-In. This prevents voltage spikes from damaging the first pixel.
2. **Bulk Capacitor (1000µF, 6.3V or higher):** Connect across the **5V and GND** power rails at the start of the LED strip. This smooths out power spikes when the LEDs turn on/off rapidly.

### ⚠️ Critical Battery/Voltage Warnings
1. **Never Power via USB for Full Strips:** USB ports typically provide only 500mA - 1A. Powering 600 LEDs via the ESP32 USB port will damage the board or your computer.
2. **Logic Level Converter:** The ESP32 uses 3.3V logic, while NeoPixels expect 5V. While many strips work with 3.3V, a logic level shifter (like the 74HCT125) is recommended for long data lines.
3. **Common Ground:** The GND of your 5V power supply **MUST** be connected to the GND of your ESP32/Arduino.
