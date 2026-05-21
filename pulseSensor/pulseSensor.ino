
#define USE_ARDUINO_INTERRUPTS true    // Set-up low-level interrupts for most acurate BPM math.
#include <PulseSensorPlayground.h>     // Includes the PulseSensorPlayground Library.   

//  Variables
const int PulseWire = 0;       // PulseSensor PURPLE WIRE connected to ANALOG PIN 0
int Threshold = 550;           // Determine which Signal to "count as a beat" and which to ignore.
                               // Use the "Gettting Started Project" to fine-tune Threshold Value beyond default setting.
                               // Otherwise leave the default "550" value. 
                               
PulseSensorPlayground pulseSensor;  // Creates an instance of the PulseSensorPlayground object called "pulseSensor"


void setup() {   

  Serial.begin(9600);          // For Serial Monitor
   pulseSensor.setThreshold(Threshold); 
   if (pulseSensor.begin()) {
 
  }
} 



void loop() {
static unsigned long lastBeatTime = 0;
 int myBPM = pulseSensor.getBeatsPerMinute();  // Calls function on our pulseSensor object that returns BPM as an "int".
                                               // "myBPM" hold this BPM value now. 
if (pulseSensor.sawStartOfBeat()) {
    lastBeatTime = millis(); // Reset time since last beat
    Serial.println(myBPM);
  } else if (millis() - lastBeatTime > 10000) { //IF NO BEAT FOR 10 SECONDS DISPLAY 0
    myBPM = 0;                 
    Serial.println(0);
  }
  delay(1000);                 // DELAY FOR 1 SECOND   

}

  