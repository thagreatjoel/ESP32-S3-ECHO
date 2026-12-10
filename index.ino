#include <Adafruit_NeoPixel.h>
#define PIN 7
#define LEDS 1
Adafruit_NeoPixel strip(LEDS, PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  strip.begin();
  strip.setBrightness(80);
  strip.show();
}

void loop() {
  for (int i = 0; i < 65535; i++) {
    strip.setPixelColor(0, strip.gamma32(i));
    strip.show();
    delayMicroseconds(50);
  }
}   