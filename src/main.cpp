#include <Arduino.h>
#include <Stepper.h>

using namespace std;


Stepper Xstepper;


struct Point
{
  double x;
  double y;
  double z;

  Point (double a, double b, double c)
  {

  }

};

struct Delta
{
  double AngleX;
  double AngleY;
  double AngleZ;

  void ReverseKinemaics()
  {

  }

  void Homing()
  {

  }

  void MoveTOPoint()
  {

  }

  
  

};



void setup() {
  
  
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
