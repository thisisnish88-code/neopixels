#include "SerialRecord.h"
#include <FastLED.h>

/*
 * NeoPixel Command Lighting
 * Allows addressing individual pixels via SerialRecord protocol.
 */

#define NUM_LEDS 60  // How many LEDs in your strip?
#define DATA_PIN 5   // Pin for LED strip data
CRGB leds[NUM_LEDS];

// Receives 4 values: [index, red, green, blue]
SerialRecord reader(4);

void setup() {
  Serial.begin(115200); 
  FastLED.addLeds<NEOPIXEL, DATA_PIN>(leds, NUM_LEDS);
  FastLED.setBrightness(150); 
}

void loop() {
  if (reader.read()) {
    int n = reader[0]; // Pixel Index
    int r = reader[1]; // Red
    int g = reader[2]; // Green
    int b = reader[3]; // Blue

    if (n >= 0 && n < NUM_LEDS) {
      leds[n] = CRGB(r, g, b); 
      FastLED.show(); 
    }
  }
}
