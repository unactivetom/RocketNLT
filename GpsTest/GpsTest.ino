/*********
  Rui Santos & Sara Santos - Random Nerd Tutorials
  Complete instructions at https://RandomNerdTutorials.com/esp32-neo-6m-gps-module-arduino/
  Permission is hereby granted, free of charge, to any person obtaining a copy of this software and associated documentation files.
  The above copyright notice and this permission notice shall be included in all copies or substantial portions of the Software.
*********/

#include <TinyGPSPlus.h>

 // Define the RX and TX pins for Serial 2
TinyGPSPlus gps;
HardwareSerial gpsSerial(1);

void setup(){
  // Serial Monitor
  Serial.begin(115200);
  
  gpsSerial.begin(9600, SERIAL_8N1, 34, 12);
  Serial.println("Serial 1 started at 9600 baud rate");
  
  
  
}

void loop(){
  if(gps.satellites.isValid()){
    Serial.print("Lat:" ); Serial.print(gps.location.lat()); Serial.print("  Lng:"); Serial.print(gps.location.lng()); Serial.print(" Satalites:"); Serial.println(gps.satellites.value());
  }
  else{
    
    while(gpsSerial.available()){
      Serial.println(gpsSerial.read());
    }
  }
}

















