/**
 * @file main.ino
 * @brief Basic ESP32-S3 Rotary Encoder + Center Push Button Reference Demo
 * @author HuiShine Engineering Team (https://hs-pcba.com)
 * @license MIT
 */

#include <Arduino.h>

// Adjust GPIO pins according to your carrier board schematic
namespace PinConfig {
  constexpr int ENCODER_A   = 4;
  constexpr int ENCODER_B   = 5;
  constexpr int BUTTON_PUSH = 6;
}

volatile int encoderCount = 0;
int lastReportedCount = 0;
uint8_t lastEncoded = 0;

unsigned long lastButtonPressMs = 0;
constexpr unsigned long DEBOUNCE_DELAY_MS = 200;

void IRAM_ATTR handleEncoderISR() {
  int msb = digitalRead(PinConfig::ENCODER_A);
  int lsb = digitalRead(PinConfig::ENCODER_B);
  int encoded = (msb << 1) | lsb;
  int sum = (lastEncoded << 2) | encoded;

  if (sum == 0b1101 || sum == 0b0100 || sum == 0b0010 || sum == 0b1011) {
    encoderCount++;
  } else if (sum == 0b1110 || sum == 0b0111 || sum == 0b0001 || sum == 0b1000) {
    encoderCount--;
  }
  lastEncoded = encoded;
}

void setup() {
  Serial.begin(115200);
  delay(500);
  Serial.println("\n[HuiShine] ESP32-S3 Rotary Knob HMI Reference Demo Started");

  pinMode(PinConfig::ENCODER_A, INPUT_PULLUP);
  pinMode(PinConfig::ENCODER_B, INPUT_PULLUP);
  pinMode(PinConfig::BUTTON_PUSH, INPUT_PULLUP);

  // Initialize encoder state
  int msb = digitalRead(PinConfig::ENCODER_A);
  int lsb = digitalRead(PinConfig::ENCODER_B);
  lastEncoded = (msb << 1) | lsb;

  attachInterrupt(digitalPinToInterrupt(PinConfig::ENCODER_A), handleEncoderISR, CHANGE);
  attachInterrupt(digitalPinToInterrupt(PinConfig::ENCODER_B), handleEncoderISR, CHANGE);
}

void loop() {
  // 1. Report rotary encoder steps
  if (encoderCount != lastReportedCount) {
    int current = encoderCount;
    Serial.printf("Knob Position: %d\n", current);
    lastReportedCount = current;
  }

  // 2. Poll center push button with debounce
  if (digitalRead(PinConfig::BUTTON_PUSH) == LOW) {
    unsigned long now = millis();
    if (now - lastButtonPressMs > DEBOUNCE_DELAY_MS) {
      Serial.println("Center Button: PRESSED (Mode Toggle)");
      lastButtonPressMs = now;
    }
  }

  delay(10);
}
