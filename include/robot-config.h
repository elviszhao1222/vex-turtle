using namespace vex;

extern brain Brain;

// VEXcode devices
extern motor_group lift;
extern motor_group shoot;
extern motor intake;
extern digital_out drive;
extern digital_out push;
extern controller Controller1;
extern drivetrain Drivetrain;

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void  vexcodeInit( void );