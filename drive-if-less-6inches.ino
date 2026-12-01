//hello
#include "MecanumRobot.h"
MecanumRobot robot(4,3,6,5,10,9,12,11);

const int trigPin = 7;
const int echoPin = 8;

void setup(){

  //motor setup
  robot.begin();
  robot.setTurnTime(900);

  // UltraSonic Sensor setup
  Serial.begin(115200);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

}

void loop() {
  long duration;
  float distance;
  float distInches;

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration*0.034/2;
  distInches = distance/2.54; 

  Serial.print("Distance: ");
  Serial.print(distInches);
  Serial.println(" inches");

  // Code #1 (Input & Outputs section)

 if (distInches>6)
  {
    robot.forwardStart();
  }
  else 
  {
  robot.stop();
  }
   
  delay(100);
}
