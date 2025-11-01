#include <Arduino.h>
#include <WiFi.h>

#define A7670_EN 33

void setup()
{

  // Make sure WiFi and Bluetooth are off
  // (even if we did not initialize them)
  WiFi.mode(WIFI_OFF);
  btStop();

  // Cut power to the 4G modem
  pinMode(A7670_EN, OUTPUT);
  digitalWrite(A7670_EN, LOW);

  // Go to deep sleep for 10 minutes
  esp_sleep_enable_timer_wakeup(1000ULL * 1000 * 60 * 10);
  esp_deep_sleep_start();
}

void loop()
{
  // put your main code here, to run repeatedly:
}
