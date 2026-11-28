void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int raw_v = analogRead(A0);
  float v = raw_v * 5 / 1023.0; //converts to real volts; scale 0-1023 reading to 0-5 V

  Serial.print("Raw:");
  Serial.println(raw_v);

  Serial.print("Actual Volts:");
  Serial.println(v);
  delay(500);

}
