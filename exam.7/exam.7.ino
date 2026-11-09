int number = 0;

void setup() {
  Serial.begin(115200);
  Serial.println("please enter your number: ");

}

void loop() {
if(Serial.available()>0){
    number = Serial.parseInt();
    Serial.print("your results: ");

    if (number > 0) {
    Serial.println("Positive");
  } else if (number == 0) {
    Serial.println("Zero");
  } else if (number < 0) {
    Serial.println("Negative");
  } else {

  }
  Serial.println("enter your number again: ");

 }
}

// **ปรับ Serial moniter ให้เป็น No Line Ending**