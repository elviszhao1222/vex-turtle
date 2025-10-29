/*----------------------------------------------------------------------------*/
/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       C:\Users\Lenovo                                           */
/*    Created:      Sat Aug 12 2023                                           */
/*    Description:  V5 project                                                */
/*                                                                            */
/*----------------------------------------------------------------------------*/

// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// lift                 motor_group   11, 10          
// shoot                motor_group   14, 16          
// intake               motor         20              
// drive                digital_out   G               
// push                 digital_out   H               
// Controller1          controller                    
// Drivetrain           drivetrain    1, 2, 6, 7      
// ---- END VEXCODE CONFIGURED DEVICES ----

#include "vex.h"

using namespace vex;

int main() {
  // Initializing Robot Configuration. DO NOT REMOVE!
  vexcodeInit(); 
  intake.setMaxTorque(100, percent); 
  shoot.setMaxTorque(50, percent); 
  lift.setMaxTorque(100, percent); 
  shoot.setVelocity(50, percent); 
  lift.setVelocity(100, percent); 
  intake.setVelocity(100, percent); 
  intake.stop(hold); 
  shoot.stop(hold); 
  lift.stop(hold);
  Drivetrain.setDriveVelocity(100, percent); 
  Drivetrain.setTurnVelocity(100, percent); 
  Drivetrain.stop(coast);
  while(1){
  if(Controller1.ButtonUp.pressing()){
    drive.set(1);
  }
  else{
    drive.set(0);
  }
  if(Controller1.ButtonLeft.pressing()){
    push.set(1);
  }
  else if(Controller1.ButtonRight.pressing()){
    push.set(0);
  }
  }
}
