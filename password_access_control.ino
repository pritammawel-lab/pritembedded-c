#include <Keypad.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

// LCD Setup
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Servo Setup
Servo doorLock;
const int servoPin = 10;

// Buzzer Setup
const int buzzerPin = 11;

// Two Passwords
String openPassword = "1234";
String lockPassword = "4321";

String enteredPassword = "";

// Keypad Setup
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3, 2};

Keypad keypad = Keypad(
  makeKeymap(keys),
  rowPins, colPins, ROWS, COLS
);

void setup() {
  Serial.begin(9600);

  lcd.init();
  lcd.backlight();

  doorLock.attach(servoPin);
  doorLock.write(0);  // Initially locked

  pinMode(buzzerPin, OUTPUT);

  lcd.setCursor(0, 0);
  lcd.print("Password Door");
  lcd.setCursor(0, 1);
  lcd.print("Lock System");

  delay(2000);
  showMessage();
}

void loop() {
  char key = keypad.getKey();

  if (key) {

    if (key == '*') {
      enteredPassword = "";
      showMessage();
    }

    else if (key == '#') {
      checkPassword();
    }

    else if (enteredPassword.length() < 8) {
      enteredPassword += key;

      lcd.setCursor(0, 1);
      lcd.print("                ");
      lcd.setCursor(0, 1);

      for (int i = 0; i < enteredPassword.length(); i++) {
        lcd.print('*');
  }
 }
  }
  }

void checkPassword() {

  if (enteredPassword == openPassword) {

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Access Granted");
    lcd.setCursor(0, 1);
    lcd.print("Door OPEN");

    tone(buzzerPin, 1000, 200);

    doorLock.write(90);

  }

  else if (enteredPassword == lockPassword) {

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Door LOCKED");
    lcd.setCursor(0, 1);
    lcd.print("Access Secured");

    tone(buzzerPin, 700, 200);

    doorLock.write(0);

  }

  else {

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Wrong Password");
    lcd.setCursor(0, 1);
    lcd.print("Access Denied");

    tone(buzzerPin, 400, 700);
  }

  delay(1500);

  enteredPassword = "";
  showMessage();
}

void showMessage() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Enter Password:");
  lcd.setCursor(0, 1);
}
