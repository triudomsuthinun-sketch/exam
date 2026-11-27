const int pin[3] = {17,2,15};

void setup() {
  for(int i = 0; i < 3; i++){
    pinMode(pin[i], OUTPUT);
  }
}

void loop() {
  for(int i = 0; i < 3; i++){
    digitalWrite(pin[i], LOW);
    delay(200);
    digitalWrite(pin[i], HIGH);
    delay(200);
  }
  for(int i = 3; i > 0; i--){
    digitalWrite(pin[i], LOW);
    delay(200);
    digitalWrite(pin[i], HIGH);
    delay(200);
  }

}
