void setup() {
  // put your setup code here, to run once:
  pinMode(2,INPUT);
  pinMode(LED_BUILTIN,OUTPUT);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  if ( digitalRead(2)==1){
    digitalWrite(LED_BUILTIN,HIGH);
    Serial.println("FIREEEE - HOLY SMOKE!!");
  }
  else {
    digitalWrite(LED_BUILTIN,LOW);
    Serial.println("ALL COOL ON THE WESTERN FRONT - NO SHIT");
  }
  delay(1000);
}


