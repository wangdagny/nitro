#pragma once
#include <Arduino.h>
#include <Servo.h>

extern Servo motors[];

void move(float centerSpeed, float speedDifference) {
  float leftSpeed = centerSpeed + speedDifference / 2;
  float rightSpeed = centerSpeed - speedDifference / 2;

  motors[0].write(50 * leftSpeed + 1500);
  motors[1].write(50 * leftSpeed + 1500);
  motors[2].write(-50 * rightSpeed + 1500);
  motors[3].write(-50 * rightSpeed + 1500);
}
