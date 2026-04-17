#include <Adafruit_NeoPixel.h>

/*
 * NeoPixel Travelling Lights
 * An animation engine spawning multiple colored "heads" with fading trails.
 */

#define PIN            6   
#define NUMPIXELS      120  
#define FADE_AMOUNT    25   // Lower = longer, more colorful tails
#define SPAWN_CHANCE   8    // % chance to spawn a new light each frame
#define MAX_HEADS      15   // Max number of lights traveling at once

Adafruit_NeoPixel strip(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);

// Arrays to track the state of each traveling light
int headPositions[MAX_HEADS]; 
uint32_t headColors[MAX_HEADS]; 

void setup() {
  strip.begin();
  strip.setBrightness(150);
  
  // Initialize all lights as inactive (-1)
  for (int i = 0; i < MAX_HEADS; i++) {
    headPositions[i] = -1;
  }
}

void loop() {
  // 1. Chance to spawn a new light with a RANDOM color
  if (random(100) < SPAWN_CHANCE) {
    for (int i = 0; i < MAX_HEADS; i++) {
      if (headPositions[i] == -1) { 
        headPositions[i] = 0; // Start at first pixel
        
        // Pick a random vibrant color
        byte r = random(50, 255);
        byte g = random(50, 255);
        byte b = random(50, 255);
        headColors[i] = strip.Color(r, g, b);
        break;
      }
    }
  }

  // 2. Fade the entire strip slightly to create the trails
  fadeAll(FADE_AMOUNT);

  // 3. Move and draw each active light
  for (int i = 0; i < MAX_HEADS; i++) {
    if (headPositions[i] != -1) {
      // Draw the head with its assigned color
      strip.setPixelColor(headPositions[i], headColors[i]);
      
      headPositions[i]++; // Move forward

      // Deactivate if it goes off the end
      if (headPositions[i] >= NUMPIXELS) {
        headPositions[i] = -1;
      }
    }
  }

  strip.show();
  delay(40); 
}

void fadeAll(int amount) {
  for (int i = 0; i < NUMPIXELS; i++) {
    uint32_t color = strip.getPixelColor(i);
    uint8_t r = (uint8_t)(color >> 16);
    uint8_t g = (uint8_t)(color >> 8);    
    uint8_t b = (uint8_t)color;

    r = (r > amount) ? r - amount : 0;
    g = (g > amount) ? g - amount : 0;
    b = (b > amount) ? b - amount : 0;

    strip.setPixelColor(i, r, g, b);
  }
}
