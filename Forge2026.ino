#include <Controller.h>


Controller controller(
  "Lillard_Launch_systems",
  "67676767"
);

int ENA=3;
int IN1=6;
int IN2=7;
int ENB=11;
int IN3=9;
int IN4=10;
int gDelay;

void double_star(){//DO MOT TOUCH
    analogWrite(5,255);
digitalWrite(4,HIGH);
delay(350);
digitalWrite(4,LOW);
delay(300);
}

void fifty_cm(){//not working 
    analogWrite(5,255);
digitalWrite(4,HIGH);
delay(450);
digitalWrite(4,LOW);
delay(300);
}

void thirty_cm(){//consistant
    analogWrite(5,255);
digitalWrite(4,HIGH);
delay(400);
digitalWrite(4,LOW);
delay(300);
}

void shoot_left3(){
    analogWrite(5,255);
digitalWrite(4,HIGH);
delay(250);
digitalWrite(4,LOW);
delay(250);
digitalWrite(4,HIGH);
delay(250);
digitalWrite(4,LOW);
delay(250);
digitalWrite(4,HIGH);
delay(250);
digitalWrite(4,LOW);
}

void shoot_right1(){
    analogWrite(5,255);
digitalWrite(4,HIGH);
delay(300);
digitalWrite(4,LOW);
delay(300);
digitalWrite(4,HIGH);
delay(300);
digitalWrite(4,LOW);
delay(300);
digitalWrite(4,HIGH);
delay(200);
digitalWrite(4,LOW);
}

void triple_drop(){
    analogWrite(5,220);
digitalWrite(4,HIGH);
delay(200);
digitalWrite(4,LOW);
delay(200);
digitalWrite(4,HIGH);
delay(200);
digitalWrite(4,LOW);
delay(200);
digitalWrite(4,HIGH);
delay(200);
digitalWrite(4,LOW);
}

void custom(){
  analogWrite(5,255);
  digitalWrite(4, HIGH);
  delay(gDelay);
  digitalWrite(4, LOW);
  delay(300);
}

void delaySlider(int value){
  gDelay=value;
}

void setup() {
  // put your setup code here, to run once:
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
  Serial . begin (115200);
  /*
  ENA:3, IN1:5, IN2:6

  ENB:11, IN3:9, IN4:4
  */
  controller.configureL298N(
    ENA, IN1, IN2,
    ENB, IN3, IN4
  );

  controller.setMotorMinPWM(90);
  controller . setFailsafeTimeoutMs (500);
  controller . enableStatusLED ( LED_BUILTIN );

  controller.beginAP(true);


  controller.registerButton("2X_star",double_star);
  controller.registerButton("50cm",fifty_cm);
  controller.registerButton("30cm",thirty_cm);
  controller.registerButton("SHOOT lEFT 3",shoot_left3);
  controller.registerButton("SHOOT RIGHT 1",shoot_right1);
  controller.registerButton("50cm triple",triple_drop);
  
  controller.registerSlider("Delay", delaySlider, 0, 1000, 350, 5);
  controller.registerButton("Custom", custom);
}  

void loop() {
  // put your main code here, to run repeatedly:
  controller.update();

}