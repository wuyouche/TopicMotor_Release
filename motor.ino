#include "AFMotor_R4.h"
#include <ArduinoJSON.h>
AFMotor_R4 motor1(1);
AFMotor_R4 motor2(2);
void setup() {
    Serial.begin(9600);
    motor1.setSpeed(200);
    motor2.setSpeed(200);
    motor1.run(RELEASE);
    motor2.run(RELEASE);
}


void stopMotors() {
    motor1.run(RELEASE);
    motor2.run(RELEASE);
}

void tracks_move_forward_slight () {
    motor1.setSpeed(150);
    motor2.setSpeed(200);
    motor1.run(FORWARD);
    motor2.run(FORWARD);
}

void tracks_move_forward_fast(){
    motor1.setSpeed(255);
    motor2.setSpeed(255);
    motor1.run(FORWARD);
    motor2.run(FORWARD);
}


void tracks_reverse_slight(){
    motor1.setSpeed(150);
    motor2.setSpeed(200);
    motor1.run(BACKWARD);
    motor2.run(BACKWARD);
}


void tracks_reverse_fast(){
    motor1.setSpeed(255);
    motor2.setSpeed(255);
    motor1.run(BACKWARD);
    motor2.run(BACKWARD);
}


void tracks_turn_left_big(){
    motor1.setSpeed(50);
    motor2.setSpeed(200);
    motor1.run(BACKWARD);
    motor2.run(FORWARD);
}


void tracks_turn_left_small(){
    motor1.setSpeed(150);
    motor2.setSpeed(200);
    motor1.run(BACKWARD);
    motor2.run(FORWARD);
}


void tracks_turn_right_small(){
    motor1.setSpeed(200);
    motor2.setSpeed(150);
    motor1.run(FORWARD);
    motor2.run(BACKWARD);
}



void tracks_turn_right_big(){
    motor1.setSpeed(200);
    motor2.setSpeed(50);
    motor1.run(FORWARD);
    motor2.run(BACKWARD);
}
void loop() {
    if (Serial.available() > 0) {
       String jsonString = Serial.readStringUntil('\n');
       StaticJsonDocument<200> doc;
       DeserializationError error = deserializeJson(doc, jsonString);
         if (error) {  
              Serial.print(F("deserializeJson() failed: "));
              Serial.println(error.f_str());
              return;
            }
    }

}