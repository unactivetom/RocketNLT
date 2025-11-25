#include "imu.h"

Imu imu;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  imu.initImu();
  imu.calibrate();
}

void loop() {
  // put your main code here, to run repeatedly:
  String input = Serial.readString();

  if(input == "cal") imu.calibrate();

  imu.loopImu();
  
}
