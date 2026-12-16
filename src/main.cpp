// 開發板驗證:確認燒錄、序列埠、LED、ADC 都正常,還不需要接任何零件。
#include <Arduino.h>

const int PIN_LED = 2;    // 多數 ESP32 DevKit 的板載 LED;板子沒有 LED 也不影響其他測試
const int PIN_SOIL = 34;  // ADC1_CH6,之後接土壤濕度感測器的 AOUT

void setup() {
  Serial.begin(115200);
  delay(500);
  pinMode(PIN_LED, OUTPUT);
  Serial.println();
  Serial.printf("chip: %s rev %u, %u core(s), flash %u MB\n",
                ESP.getChipModel(),
                (unsigned)ESP.getChipRevision(),
                (unsigned)ESP.getChipCores(),
                (unsigned)(ESP.getFlashChipSize() / (1024 * 1024)));
}

void loop() {
  static bool led = false;
  led = !led;
  digitalWrite(PIN_LED, led);
  Serial.printf("GPIO%d = %u mV\n", PIN_SOIL, (unsigned)analogReadMilliVolts(PIN_SOIL));
  delay(1000);
}
