void setup() {
  Serial.begin(115200);
  Serial.println();
  int number[10] = {10,20,30,40,50,60,70,80,90,100};
  for(int i = 0; i < 10; i++){
    Serial.println(number[i]);
  }
}

void loop() {
  // put your main code here, to run repeatedly:

}
