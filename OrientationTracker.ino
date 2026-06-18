#include "Wire.h"
#include <MPU6050_tockn.h>

MPU6050 mpu6050(Wire);

void setup() {
  Serial.begin(9600);
  Wire.begin();
  mpu6050.begin();

  Serial.println("calibrating...");
  mpu6050.calcGyroOffsets(true);
  Serial.println("done calibrating");
}

void loop() {
  mpu6050.update();

  float pitch = mpu6050.getAngleX();
  float roll = mpu6050.getAngleZ();
  float yaw = mpu6050.getAngleY();

  Serial.println("Orientation:");
  Serial.println("Pitch: "+(String)pitch);
  Serial.println("Roll: "+(String)roll);
  Serial.println("Yaw: "+(String)yaw);

  delay(3000);
}