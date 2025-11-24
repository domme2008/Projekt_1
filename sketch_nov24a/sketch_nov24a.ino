
const int NUM_BUTTONS = 6;

const int button1 = 2;

const int button2 = 3;

const int button3 = 4;

const int button4 = 5;

const int button5 = 6;

const int button6 = 7;

const int buzzer = 8;

const int buttons[NUM_BUTTONS] = {button1, button2, button3, button4, button5, button6};

const int notePitches[NUM_BUTTONS] = {130.81, 146.83, 164.81, 174.61, 196.00, 220.00};

void setup() {

  for (int i = 0; i < NUM_BUTTONS; i++) {
    pinMode(buttons[i], INPUT_PULLUP);
  }
  pinMode(buzzer, OUTPUT);
}

void loop() {

  for(int i = 0; i < NUM_BUTTONS; i++) {
    if (digitalRead(buttons[i]) == HIGH) {
      tone(buzzer, notePitches[i]);
      delay(500);
    }
    else {
    noTone(buzzer);
    delay(500);
    }
  }
}
