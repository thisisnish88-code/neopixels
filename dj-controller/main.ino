#include <FastLED.h>

/*
 * NeoPixel DJ Controller (2-Way)
 * Receives "brightness,r,g,b" over Serial for real-time high-density LED control.
 */

#define NUM_LEDS 300  // Number of LEDs in each strip
#define DATA_PIN1 5   // Pin connected to the first NeoPixel strip
#define DATA_PIN2 19  // Pin connected to the second NeoPixel strip

CRGB leds1[NUM_LEDS];
CRGB leds2[NUM_LEDS];

// Buffer to hold the serial data
char buffer[32];

void setup() {
  Serial.begin(115200); 
  FastLED.addLeds<NEOPIXEL, DATA_PIN1>(leds1, NUM_LEDS);
  FastLED.addLeds<NEOPIXEL, DATA_PIN2>(leds2, NUM_LEDS);
}

void loop() {
  if (Serial.available()) {
    int len = Serial.readBytesUntil('\n', buffer, sizeof(buffer) - 1);
    buffer[len] = '\0'; 

    int brightness, r, g, b;
    if (sscanf(buffer, "%d,%d,%d,%d", &brightness, &r, &g, &b) == 4) {
      for (int i = 0; i < NUM_LEDS; i++) {
        leds1[i] = CRGB(r, g, b);
        leds2[i] = CRGB(r, g, b);
      }
      FastLED.setBrightness(brightness);
      FastLED.show(); 
    }
  }
}
