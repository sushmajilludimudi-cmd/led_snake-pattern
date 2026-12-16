int leds[] = {7, 6, 5, 4, 3, 2};

void setup()
{
  for (int i = 0; i < 6; i++)
  {
    pinMode(leds[i], OUTPUT);
  }
}

void loop()
{
  // Forward direction
  for (int i = 0; i < 6; i++)
  {
    digitalWrite(leds[i], HIGH);
    delay(200);
    digitalWrite(leds[i], LOW);
  }

  // Reverse direction
  for (int i = 4; i >= 0; i--)
  {
    digitalWrite(leds[i], HIGH);
    delay(200);
    digitalWrite(leds[i], LOW);
  }
}
