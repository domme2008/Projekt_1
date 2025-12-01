
const int buzzer = 10;

const int keys[8] = {2, 3, 4, 5, 6, 7, 8, 9};

const int notePitches[8] = {130.81, 146.83, 164.81, 174.61, 196.00, 220.00, 246.94, 261.63};

bool lastState[8];

void setup() {

  Serial.begin(9600);

  for (int i = 0; i < 8; i++) {
    pinMode(keys[i], INPUT);
    lastState[i] = HIGH;
  }

}

void loop() {
  
  for(int i = 0; i < 8; i++) {

    bool now = digitalRead(keys[i]);

    if (now != lastState[i]) {

      if (now == LOW) {
        tone(buzzer, notePitches[i]);
      }

      if (now == HIGH) {
        noTone(buzzer);
      }

      lastState[i] = now;
    }
  }
}
