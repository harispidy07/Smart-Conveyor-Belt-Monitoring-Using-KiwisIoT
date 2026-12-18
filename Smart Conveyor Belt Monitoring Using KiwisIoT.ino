#include <KiwisIoT.h>

// Wi-Fi configuration
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT topic
const char* topic = "YOUR_KIWISIOT_TOPIC";

// Initialize KiwisIoT
KiwisIoT kiwisiot(ssid, pass, topic);

// Sensor pins
#define IR_SENSOR D5
#define VIBRATION_SENSOR D6

// Sensor output configuration
// Many IR modules detect objects when OUT becomes LOW.
// Change this if your module behaves differently.
#define OBJECT_ACTIVE LOW

// Many SW-420 modules produce a HIGH output on detection.
// Verify this with your particular module.
#define VIBRATION_ACTIVE HIGH

// Object counting variables
unsigned long objectCount = 0;
unsigned long lastObjectTime = 0;

const unsigned long objectDebounce = 500;

// Vibration monitoring variables
unsigned long lastVibrationTime = 0;
const unsigned long vibrationHoldTime = 2000;

bool vibrationDetected = false;

// Dashboard update timing
unsigned long lastSendTime = 0;
const unsigned long sendInterval = 1000;

void setup() {

  Serial.begin(115200);

  pinMode(IR_SENSOR, INPUT);
  pinMode(VIBRATION_SENSOR, INPUT);

  kiwisiot.begin();

  Serial.println("Smart Conveyor Belt Monitoring Started");
}

void loop() {

  // Maintain KiwisIoT communication
  kiwisiot.run();

  unsigned long currentTime = millis();

  // Read IR sensor
  int irValue = digitalRead(IR_SENSOR);

  // Detect a new object
  if (irValue == OBJECT_ACTIVE) {

    if (currentTime - lastObjectTime >= objectDebounce) {

      objectCount++;

      lastObjectTime = currentTime;

      Serial.print("Object Count: ");
      Serial.println(objectCount);
    }
  }

  // Read vibration sensor
  int vibrationValue = digitalRead(VIBRATION_SENSOR);

  if (vibrationValue == VIBRATION_ACTIVE) {

    lastVibrationTime = currentTime;
    vibrationDetected = true;
  }

  // Keep vibration alert active for a short period
  if (currentTime - lastVibrationTime >= vibrationHoldTime) {

    vibrationDetected = false;
  }

  // Prepare monitoring status
  String conveyorStatus;

  if (vibrationDetected) {

    conveyorStatus = "VIBRATION DETECTED";

  } else {

    conveyorStatus = "NORMAL";
  }

  // Send data periodically
  if (currentTime - lastSendTime >= sendInterval) {

    lastSendTime = currentTime;

    // Channel 0: Total object count
    kiwisiot.send("0", (int)objectCount);

    // Channel 1: Vibration status
    kiwisiot.send("1", vibrationDetected ? 1 : 0);

    // Channel 2: Conveyor monitoring status
    kiwisiot.send("2", conveyorStatus);

    Serial.print("Total Objects: ");
    Serial.println(objectCount);

    Serial.print("Vibration: ");
    Serial.println(vibrationDetected ? "DETECTED" : "NORMAL");

    Serial.print("Status: ");
    Serial.println(conveyorStatus);
  }
}