void setup() {
  // put your setup code here, to run once:
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(5,250);
digitalWrite(4,HIGH);
delay(300);
digitalWrite(4,LOW);
delay(4000);
}
