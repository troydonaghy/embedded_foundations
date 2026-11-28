int count = 0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.println("Hello");

}


void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(count);
  count = count + 1;
  delay(1000);
}
