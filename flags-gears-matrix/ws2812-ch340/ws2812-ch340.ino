// ws2812-ch340/ws2812-ch340.ino
// An arduino sketch for testing the WS2812B-64 LED Matrix wired
// to a *digital GPIO PIN* of a CH340 development board ("Nano").
//
// Copyright 2026 Grégory Saive <greg@evi.as> for re:Software S.L. (resoftware.es).
#include <Adafruit_NeoPixel.h>

/**
 * You may enable debug mode in .vscode/arduino.json.
 * e.g.: `-DDEBUG_MODE=1`
 */
#ifndef DEBUG_MODE
    #define DEBUG_MODE 0
#endif

/**
 * You may change the PIN in .vscode/arduino.json.
 * e.g.: `-DDATA_PIN=7`
 */
#ifndef DATA_PIN
    #define DATA_PIN 7
#endif

/**
 * You may change the number of LEDs in .vscode/arduino.json.
 * e.g.: `-DLED_COUNT=64`
 */
#ifndef LED_COUNT
    #define LED_COUNT 64
#endif

// Configuration
#define BRIGHTNESS 255    // Max brightness (0-255)

// Initialize the NeoPixel strip
Adafruit_NeoPixel strip(LED_COUNT, DATA_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
    Serial.begin(9600);

    // Initialize the strip
    strip.begin();
    strip.setBrightness(BRIGHTNESS);
    strip.show(); // Turn off all LEDs initially

    Serial.println("WS2812B-64 Test Initialized");
    Serial.println("Lighting all LEDs in 2 seconds...");
    delay(2000);

    // Light all LEDs white to verify hardware
    lightAllWhite();

    Serial.println("All LEDs should be lit now!");
}

void loop() {
  // Test sequence
  delay(5000);
  rainbowCycle(20);  // Optional: cycle through rainbow
}

// Light all LEDs in white
void lightAllWhite() {
  for (int i = 0; i < LED_COUNT; i++) {
    strip.setPixelColor(i, strip.Color(255, 255, 255)); // White
  }
  strip.show();
}

// Optional: Rainbow cycle for extra verification
void rainbowCycle(uint8_t wait) {
  for (int j = 0; j < 256; j++) {
    for (int i = 0; i < LED_COUNT; i++) {
      strip.setPixelColor(i, Wheel((i + j) & 255));
    }
    strip.show();
    delay(wait);
  }
}

// Helper function for rainbow colors
uint32_t Wheel(byte WheelPos) {
  WheelPos = 255 - WheelPos;
  if (WheelPos < 85) {
    return strip.Color(255 - WheelPos * 3, 0, WheelPos * 3);
  }
  if (WheelPos < 170) {
    WheelPos -= 85;
    return strip.Color(0, WheelPos * 3, 255 - WheelPos * 3);
  }
  WheelPos -= 170;
  return strip.Color(WheelPos * 3, 255 - WheelPos * 3, 0);
}