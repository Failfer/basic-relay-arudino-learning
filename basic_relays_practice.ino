void setup() {
  // put your setup code here, to run once:
  pinMode(4, OUTPUT);

  digitalWrite(4, LOW);
  delay(800);

}

void loop() {
  // put your main code here, to run repeatedly:
  delay(5000);

  digitalWrite(4, HIGH);

  delay(5000);

  digitalWrite(4, LOW);


}
