#define LED_PIN 17
#define buttonA 16

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(buttonA, INPUT_PULLUP);
}

void loop() {
  if(digitalRead(buttonA) == HIGH){ // เมื่อปุ่มไม่กด (Active low = when the button is in status low its activated)
    digitalWrite(LED_PIN, HIGH); // ให้ไฟ LED ดับ
  }
  else{
    digitalWrite(LED_PIN, LOW); // อย่างอื่นคือไฟ LED ติด
  }

}
