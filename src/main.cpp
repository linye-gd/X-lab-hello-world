#include <Arduino.h>

// 选择要驱动的 GPIO 引脚，LED 串联 220Ω~330Ω 限流电阻
const uint8_t ledPins[] = {2, 4, 5, 18};
const size_t ledCount = sizeof(ledPins) / sizeof(ledPins[0]);
const unsigned long ledDelay = 200; // 毫秒

void setup() {
  for (size_t i = 0; i < ledCount; i++) {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }
}

void loop() {
  // 从左到右依次点亮
  for (size_t i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(ledDelay);
  }

  // 从左到右依次熄灭
  for (size_t i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], LOW);
    delay(ledDelay);
  }
}
