# Password-Based Authenticated Access Control System

## Project Overview

An Arduino UNO-based password-authenticated door lock system designed to provide secure and controlled access. The system uses two different passwords to control the door locking mechanism. Users can unlock or lock the door by entering the corresponding password through a 4×4 matrix keypad.

## Hardware Components

| S. No. | Component |
|---|---|
| 1 | Arduino UNO (ATmega328P) |
| 2 | 4×4 Matrix Keypad |
| 3 | 16×2 LCD Display with I2C Module |
| 4 | Servo Motor |
| 5 | Buzzer |
| 6 | Jumper Wires |
| 7 | Breadboard |
| 8 | Power Supply |

## Working Principle

1. The system starts with the door in the locked position.
2. The user enters a password using the 4×4 matrix keypad.
3. Arduino UNO receives and verifies the entered password.
4. If the OPEN password is correct, the servo motor rotates to 90° and unlocks the door.
5. If the LOCK password is correct, the servo motor rotates to 0° and locks the door.
6. The LCD displays the corresponding access status.
7. If an incorrect password is entered, access is denied and the buzzer generates an alert.
8. The `*` key clears the entered password, while the `#` key submits it for verification.

## Key Features

- Dual-password authentication system.
- Separate passwords for door opening and locking.
- Automatic door locking mechanism using a servo motor.
- LCD-based password and access status display.
- Buzzer alert for incorrect password attempts.
- Password input clearing functionality.
- Arduino-based embedded control.

## Password Functions

| Password | Operation |
|---|---|
| 1234 | OPEN Door |
| 4321 | LOCK Door |
| Incorrect Password | Access Denied |

*Note: These are demonstration passwords and can be changed in the Arduino source code.*

## Technologies Used

- Arduino UNO (ATmega328P)
- Embedded C / Arduino Programming
- Keypad Interfacing
- I2C LCD Interfacing
- Servo Motor Control
- Digital Input/Output Interfacing

## Applications

- Electronic door locking systems
- Home security systems
- Office access control
- Laboratory security
- Restricted-area access control

## Project Domain

**Embedded Systems | Microcontrollers | Password Authentication | Access Control | Hardware Security**
