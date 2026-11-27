const int SOUND_PIN = 2;
const int LED_PIN = 5; // NEW

bool ledState = false; // NEW
unsigned long lastClapTime = 0;
int previousState = LOW;

void setup() {
  pinMode(SOUND_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT); // NEW
  Serial.begin(9600);
}

void loop() {
  int soundState = digitalRead(SOUND_PIN);

  if (soundState == HIGH && previousState == LOW) {
    if (millis() - lastClapTime >= 300) {
      Serial.println("Clap detected!");
      lastClapTime = millis();

      ledState = !ledState; // NEW
      digitalWrite(LED_PIN, ledState); // NEW
    }
  }

  previousState = soundState;
}