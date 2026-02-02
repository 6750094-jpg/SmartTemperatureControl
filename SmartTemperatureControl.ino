// Smart Temperature Control System
// Read temperature from LM35 and control relay/fan automatically

#define sensorPin A0
#define relayPin 8

float temperature = 0.0;
int sensorValue = 0;

void setup() {
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, LOW);   // เริ่มต้นปิดอุปกรณ์
  Serial.begin(9600);

  Serial.println("Smart Temperature Control System");
  Serial.println("-------------------------------");
}
void loop() {
  // อ่านค่าเซนเซอร์
  sensorValue = analogRead(sensorPin);

  // แปลงค่าเป็นอุณหภูมิ (LM35: 10mV = 1°C)
  temperature = (sensorValue * 5.0 / 1023.0) * 100.0;

  // แสดงผล
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  // เงื่อนไขควบคุม
  if (temperature >= 30.0) {
    digitalWrite(relayPin, HIGH);
    Serial.println("Status: FAN ON");
  } else {
    digitalWrite(relayPin, LOW);
    Serial.println("Status: FAN OFF");
  }

  Serial.println("-------------------------------");
  delay(1000); // หน่วงเวลา 1 วินาที
}
