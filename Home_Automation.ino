#include <SoftwareSerial.h>

SoftwareSerial bt(10, 11); // RX, TX

int relayPin = 7;
String data = "";

void setup() {
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH);  // Relay OFF (Active LOW)

  Serial.begin(9600);
  bt.begin(9600);
}

void loop() {
  while (bt.available()) {
    char c = bt.read();
    data += c;
    delay(10);
  }

  if (data.length() > 0) {
    Serial.println(data);

    if (data == "1A") {
      digitalWrite(relayPin, LOW);   // ON
    }
    else if (data == "2B") {
      digitalWrite(relayPin, HIGH);  // OFF
    }

    data = "";  // Clear string
  }
}