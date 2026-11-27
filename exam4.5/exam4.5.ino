#define LDR_pin 36
const int SAMPLE_COUNT = 10;
int lightData[SAMPLE_COUNT];
void setup() {
  Serial.begin(115200);
}

void loop() {
  int sum = 0;
  for(int i = 0; i < SAMPLE_COUNT; i++){
    delay(200);
    lightData[i] = analogRead(LDR_pin);
    sum += lightData[i];
  }
  int HIGHEST = lightData[0];
  int LOWEST = lightData[0];
  for(int i = 1; i < SAMPLE_COUNT; i++){

    if(lightData[i] < LOWEST){
      LOWEST = lightData[i];
    }
    if(lightData[i] > HIGHEST){
      HIGHEST =  lightData[i];
    }
    delay(500);
  }
  float average = (float)sum / 10.0;
  Serial.println("LDR Data: ");
  for(int i = 0; i < SAMPLE_COUNT; i++){
    Serial.println(lightData[i]);
  }
  Serial.print("Average = ");
  Serial.println(average);
  Serial.println("HIGHEST = ");
  Serial.println(HIGHEST);
  Serial.println("LOWEST = ");
  Serial.println(LOWEST);
}
