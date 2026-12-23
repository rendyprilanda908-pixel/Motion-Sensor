#define PIR_PIN 27

void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
}

void loop() {
  int statusSensor = digitalRead(PIR_PIN);

  if (statusSensor == HIGH) {
    Serial.println("GERAKAN TERDETEKSI!");
  } else {
    Serial.println("TIDAK ADA GERAKAN");
  }

  delay(500);
}
