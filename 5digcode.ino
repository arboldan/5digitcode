const int redLightPin = 2;
const int greenLightPin = 3;
const int buzzPin = 4;

const int led1Pin = 5;
const int led2Pin = 6;
const int led3Pin = 7;
const int led4Pin = 8;
const int led5Pin = 9;

const int button1Pin = 10;
const int button2Pin = 11;
const int button3Pin = 12;
const int button4Pin = 13;

int shutdown = 0;
const int ordermax = 5;
char match[6] = "";
const char code[] = "34112";

int buttonPress() {
  if (strlen(match) == 1) { // turn on correct # of LEDs based on how many buttons have been pressed
    digitalWrite(led1Pin, 1);
  }
  if (strlen(match) == 2) { 
    digitalWrite(led2Pin, 1);
  } 
  if (strlen(match) == 3) { 
    digitalWrite(led3Pin, 1);
  } 
  if (strlen(match) == 4) { 
    digitalWrite(led4Pin, 1);
  }
  if (strlen(match) == 5) { 
    digitalWrite(led5Pin, 1);
  }
  delay(150);
}

int reset() {
  match[0] = '\0';
  delay(1500);
  digitalWrite(led1Pin, 0);
  digitalWrite(led2Pin, 0);
  digitalWrite(led3Pin, 0);
  digitalWrite(led4Pin, 0);
  digitalWrite(led5Pin, 0);
}

void setup() {
  // put your setup code here, to run once:
    pinMode(redLightPin, OUTPUT);
    pinMode(greenLightPin, OUTPUT);
    pinMode(led1Pin, OUTPUT);
    pinMode(led2Pin, OUTPUT);
    pinMode(led3Pin, OUTPUT);
    pinMode(led4Pin, OUTPUT);
    pinMode(led5Pin, OUTPUT);
    pinMode(button1Pin, INPUT_PULLUP);
    pinMode(button2Pin, INPUT_PULLUP);
    pinMode(button3Pin, INPUT_PULLUP);
    pinMode(button4Pin, INPUT_PULLUP);
}

void loop() {
  // put your main code here, to run repeatedly:
    if (shutdown == 0) {
      if (digitalRead(button1Pin) == 0) { // if button 1 is pressed
        strcat(match, "1");
        buttonPress();
        while (digitalRead(button1Pin) == 0) {
          delay(10);
        }
      }
      else if (digitalRead(button2Pin) == 0) { // if button 2 is pressed
        strcat(match, "2");
        buttonPress();
        while (digitalRead(button2Pin) == 0) {
          delay(10);
        }
      }
      else if (digitalRead(button3Pin) == 0) { // if button 3 is pressed
        strcat(match, "3");
        buttonPress();
        while (digitalRead(button3Pin) == 0) {
          delay(10);
        }
      }
      else if (digitalRead(button4Pin) == 0) { // if button 4 is pressed
        strcat(match, "4");
        buttonPress();
        while (digitalRead(button4Pin) == 0) {
          delay(10);
        }
      }
    
      if (strcmp(match, code) == 0 && strlen(match) == ordermax) {
        digitalWrite(greenLightPin, 1);
        tone(buzzPin, 800, 100);
        delay(75);
        tone(buzzPin, 900, 100);
        delay(75);
        tone(buzzPin, 1000, 125);
        delay(75);
        reset();
      }
      else if (strlen(match) == ordermax) {
        digitalWrite(redLightPin, 1);
        tone(buzzPin, 600, 100);
        delay(75);
        tone(buzzPin, 500, 100);
        delay(75);
        tone(buzzPin, 200, 125);
        delay(75);
        reset();
      }

      digitalWrite(greenLightPin, 0);
      digitalWrite(redLightPin, 0);
    }
}
