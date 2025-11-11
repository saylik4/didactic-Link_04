// blink.ino - Simple LED blink
// Board: Arduino Uno (pin 13 onboard LED)

const int LED_PIN = 13;
const unsigned long ON_TIME = 500;
const unsigned long OFF_TIME = 500;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(ON_TIME);
  digitalWrite(LED_PIN, LOW);
  delay(OFF_TIME);
}
