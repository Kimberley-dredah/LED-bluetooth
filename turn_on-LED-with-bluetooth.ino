#include <BluetoothSerial.h>

BluetoothSerial SerialBT;
const int LED = 2;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(115200);
  SerialBT.begin("desk");
}

void loop() {
  if (SerialBT.available()){
    char command = SerialBT.read();

    if (command == '1'){
      digitalWrite(LED, HIGH);
      Serial.println("ON");
    }

    if (command == '0'){
      digitalWrite(LED, LOW);
      Serial.println("OFF");
    }
  }
}
