
# AEGIS-ADAS — Hardware Connections

## 1. Controller
Arduino Uno

## 2. Component Pin Mapping

| Component | Pin | Arduino |
|---|---|---|
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| Yellow LED | Anode (through resistor) | D4 |
| Red LED | Anode (through resistor) | D5 |
| Buzzer | Positive | D6 |
| LCD | SDA | A4 |
| LCD | SCL | A5 |

## 3. Power Connections

- HC-SR04 VCC → 5V
- HC-SR04 GND → GND
- LCD VCC → 5V (verify module rating)
- LCD GND → GND
- LEDs require suitable current-limiting resistors.
- Buzzer GND → GND

## 4. LCD Configuration

- Display: 16×2 I2C LCD
- Expected I2C address: 0x27
- SDA: A4
- SCL: A5

The I2C address must be verified using an I2C scanner.

## 5. System Operation

The HC-SR04 measures obstacle distance.
Arduino Uno processes the measurement and
controls the LCD, LEDs and buzzer.

## 6. Validation Status

Hardware connections: Not yet physically verified.
LCD address: Not yet verified.
Circuit operation: Pending hardware testing.

## 7. Safety Notes

Use current-limiting resistors for LEDs.
Check component voltage ratings.
Do not connect hardware until wiring is verified.
