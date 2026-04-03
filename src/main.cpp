#include "BluetoothSerial.h"

// ================== COMPROBACIÓN COMPLETA ==================
#if !defined(CONFIG_BT_ENABLED) || !defined(CONFIG_BLUEDROID_ENABLED) || !defined(CONFIG_BT_SPP_ENABLED)
#error Bluetooth Classic (SPP) no está activado. Revisa platformio.ini
#endif

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);
  
  // ← TRUCO que arregla el problema de "guardado pero no conecta"
  SerialBT.end();
  delay(200);
  
  SerialBT.begin("ESP32-Ian");     // ← tu nombre
  Serial.println("\n✅ Bluetooth iniciado correctamente");
  Serial.println("Nombre: ESP32-Ian");
  Serial.println("¡Empareja desde el móvil ahora!");
}

void loop() {
  if (Serial.available()) {
    SerialBT.write(Serial.read());
  }
  if (SerialBT.available()) {
    Serial.write(SerialBT.read());
  }
  delay(20);
}