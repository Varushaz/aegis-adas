
# AEGIS-ADAS — System Architecture

## 1. Introduction

AEGIS-ADAS is an embedded driver-assistance prototype designed to detect nearby obstacles and provide warning feedback through visual and audio indicators.

The system uses ultrasonic sensing, microcontroller-based processing and an LCD interface.

## 2. High-Level Architecture

The system is divided into four functional blocks:

1. Sensing Unit
2. Processing Unit
3. Alert Generation Unit
4. Display Unit

## 3. Functional Blocks

### 3.1 Sensing Unit

Component: HC-SR04 Ultrasonic Sensor

Responsibilities:
- Generate ultrasonic pulses.
- Detect reflected signals.
- Provide echo duration to the controller.
- Support distance estimation.

### 3.2 Processing Unit

Component: Arduino Uno

Responsibilities:
- Receive sensor measurements.
- Calculate approximate obstacle distance.
- Compare distance against programmed thresholds.
- Control the warning indicators.

### 3.3 Alert Generation Unit

Components:
- Yellow LED
- Red LED
- Buzzer

Responsibilities:
- Provide proximity warnings.
- Indicate different alert levels.
- Generate audible warning feedback.

### 3.4 Display Unit

Component: 16×2 I2C LCD

Responsibilities:
- Display measured distance.
- Show the current system warning state.
- Communicate system information to the user.

## 4. System Data Flow

```text
      ENVIRONMENT
           |
           v
    HC-SR04 SENSOR
           |
           v
      ARDUINO UNO
           |
           v
   DISTANCE CALCULATION
           |
           v
   THRESHOLD COMPARISON
           |
      +----+----+
      |    |    |
      v    v    v
     LCD  LEDs Buzzer
```

## 5. Decision Logic

The initial software configuration defines these thresholds:

| Distance | System State |
|---|---|
| Above 60 cm | Safe |
| 31–60 cm | Warning |
| 16–30 cm | Danger |
| 15 cm or below | Critical |

These are initial development values and require practical validation.

## 6. Software Architecture

The Arduino program consists of two primary sections:

### Setup Function

- Initialise serial communication.
- Configure input and output pins.
- Initialise the LCD.
- Display the startup message.

### Main Loop

- Measure obstacle distance.
- Evaluate sensor readings.
- Compare distance thresholds.
- Update the LCD.
- Control LEDs and buzzer.

### Distance Measurement Function

The measurement function:
- Triggers the ultrasonic sensor.
- Measures echo pulse duration.
- Converts duration into approximate distance.
- Returns an error value if no echo is received.

## 7. Engineering Considerations

- Sensor measurement reliability.
- Response time.
- Electrical connections.
- Power supply stability.
- Warning threshold calibration.
- Environmental interference.

## 8. Current Development Status

Architecture documentation: In progress.

Hardware validation: Pending.

Software verification: Pending.

## 9. Future Scope

- Computer vision integration.
- Object detection experiments.
- Intelligent obstacle classification.
- Sensor fusion exploration.
- Improved warning mechanisms.

---

**Project:** AEGIS-ADAS  
**Author:** Varush Azad  
**Domain:** Electronics, Embedded Systems and Intelligent Mobility
