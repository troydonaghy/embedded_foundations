void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(9, OUTPUT); //Pin 9 connected to a 220 ohm resistor which is connected to an LED
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(9, HIGH);
  delay(1000);
  digitalWrite(9, LOW);
  delay(1000);
  // Without in setup classifying pin 9 as output, the pin is an input, so when 1 ("HIGH") it goes through a big internal resistor so the LED is dim
}
