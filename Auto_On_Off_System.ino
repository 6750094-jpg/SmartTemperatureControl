int pirPin = 2;      // ขา PIR Sensor
int relayPin = 8;   // ขา Relay

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(relayPin, OUTPUT);

  digitalWrite(relayPin, LOW); // เริ่มต้นปิดอุปกรณ์
  Serial.begin(9600);
}

void loop() {
  int motion = digitalRead(pirPin);

  if (motion == HIGH) {
    digitalWrite(relayPin, HIGH);   // เปิดอุปกรณ์
    Serial.println("Motion detected : Device ON");
  } else {
    digitalWrite(relayPin, LOW);    // ปิดอุปกรณ์
    Serial.println("No motion : Device OFF");
  }

  delay(500);
}
