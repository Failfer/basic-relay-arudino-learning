void setup() {
  //for relays, VCC is voltage to be used. GND is ground. IN is input in this case digital input pin 4;
  //relays allow you to use one source of small bower to effectively switch open a bigger source of power
  //here its using digital input from our arduino to let a diffrent power source power something that needs
  //more power

  
  pinMode(4, OUTPUT);

  //We start with the relay off and wwait 0.8 seconds before starting the main loop (which toggles it on at the start)

  digitalWrite(4, LOW);
  delay(800);

}

void loop() {
  //every 5 seconds switches between having the relay activated or deactivated
  delay(5000);
  digitalWrite(4, HIGH);

  delay(5000);
  digitalWrite(4, LOW);
}
