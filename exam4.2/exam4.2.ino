void setup() {
  Serial.begin(115200);
  delay(1000);
  int score[5] = {65, 70, 85, 90, 95};
  int sum = 0;
  float average;
  for (int i = 0; i < 5; i++){
    sum += score[i];
  }
  average = sum / 5.0;
  Serial.println();
  Serial.println("Average score = ");
  Serial.println(average);
}

// การทำงานของ sum += score[i]; คือ เมื่อตัว i เป็น 0 (คือเลข 65) จะเป็น 0+65 = 65 เพราะตั้งค่า sum เป็น 0 ตั้งแต่แรก
// แลพถัดไปเมือตัว i = 1 (70) จะเอาผลลพัธิที่ได้ออกมาตั้งแต่แรกมา บวกกับอันถัดไป ก็คือ 65 + 70 = 135

void loop() {

}
