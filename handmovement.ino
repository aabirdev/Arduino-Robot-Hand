#include <Servo.h>

Servo handServo;

Servo elbow2Servo;


void setup()
{

  Serial.begin(9600);

  handServo.attach(8);
  elbow2Servo.attach(4);

  int centrealign = map(0,45,90,180,0);

  elbow2Servo.write(centrealign);

  //pinMode(ninetyPin, OUTPUT);
  //pinMode(zeroPin, OUTPUT);  
}

void openHand()
{
  for(int i = 0; i<=90; i++)
  {
    handServo.write(i);
    delay(4);
  }
}

void closeHand()
{
  for(int i = 90; i>=0; i--)
  {
    handServo.write(i);
    delay(10);
  }
}

void down()
{
  for(int i = 90; i<=180; i++)
  {
    elbow2Servo.write(i);
    delay(10);
  }
}

void up()
{
  for(int i = 180; i>=90; i--)
  {
    elbow2Servo.write(i);
    delay(10);
  }  
}

void loop()
{
  if(Serial.available() > 0)
  {
    String msg = Serial.readString();

    if(msg == "UPWARDS" || msg == "UPWARD")
    {
      up();
    }
    else if(msg == "DOWNWARD" || msg == "DOWNARDS")
    {
      down();
    }
    else if(msg == "OPEN")
    {
      openHand();
    }
    else if(msg == "CLOSE")
    {
      openHand();
    }
  }
}

