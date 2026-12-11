#include<Servo.h>

Servo myServo;
int pb = 2;

void setup()
{
    myServo.attach(9);
    pinMode(pb, INPUT_PULLUP);
}

void loop()
{
    int bs = digitalRead(pb);

    if (bs == HIGH)
    {
        myServo.write(60);
        delay(1000);
    }
    else
    {
        myServo.write(0);
    }
}