void setup() {
  Serial.begin(115200);
  Serial.println();
  int score[10] = { 25, 51, 60, 15, 78, 67, 90, 4, 7, 10};
  for(int i = 0; i < 10; i++){
    if(score[i] >= 50){
      Serial.println("สอบผ่าน");
    }
    else if (score[i] < 50){
      Serial.println("สอบตก");
    }
  }
}

void loop() {
  // put your main code here, to run repeatedly:

}
