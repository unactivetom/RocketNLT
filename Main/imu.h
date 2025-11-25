#ifndef MY_CLASS_H // include guard
#define MY_CLASS_H


class Imu{

  public:
  void displaySensorDetails(void);
  void displayDataRate(void);
  void displayRange(void);
  void calibrate(void);
  void initImu(void);
  void loopImu(void);
};

#endif