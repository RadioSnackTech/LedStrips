#include <Arduino.h>

#include <FastLED.h>

// How many leds in your strip?
#define NUM_LEDS 13

// For led chips like WS2812, which have a data line, ground, and power, you just
// need to define DATA_PIN
#define DATA_PIN 12

// Define the array of leds
CRGB leds[NUM_LEDS];

void setup()
{
  FastLED.addLeds<WS2812, DATA_PIN, GRB>(leds, NUM_LEDS);

  for (int i = 0; i < NUM_LEDS; i++)
  {
    leds[i] = CRGB::Black;
  }
  leds[0].setHSV(0, 255, 255); // Set the first LED to red
  FastLED.show();
}

void loop()
{
  static uint8_t hue = 0;

  for (int i = 0; i < NUM_LEDS; i++)
  {
    leds[i] = CHSV(hue + (i * 32), 255, 255); // Set hue based on position
  }
  hue+=3;
  delay(20); // Delay for 20 milliseconds
  FastLED.show();
}
