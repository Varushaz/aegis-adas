
# AEGIS-ADAS — Working Principle

## 1. Overview

AEGIS-ADAS operates by continuously measuring the distance between the ultrasonic sensor and a nearby obstacle.

The Arduino Uno processes the sensor readings and generates appropriate visual and audio feedback.

## 2. Operating Sequence

### Step 1: System Initialisation

- Arduino Uno starts the system.
- Input and output pins are configured.
- LCD communication is initialised.
- Startup information is displayed.

### Step 2: Obstacle Detection

- HC-SR04 generates an ultrasonic pulse.
- The pulse travels through the surrounding environment.
- The sensor receives the reflected signal.

### Step 3: Distance Calculation

The Arduino measures the echo duration.

Distance is calculated using:

Distance = (Echo Duration × Speed of Sound) / 2

The division by two accounts for the outgoing and returning journey of the ultrasonic signal.

### Step 4: Distance Classification

The calculated distance is compared with programmed thresholds.

| Distance | Classification |
|---|---|
| Above 60 cm | Safe |
| 31–60 cm | Warning |
| 16–30 cm | Danger |
| 15 cm or below | Critical |

### Step 5: Warning Generation

Depending on the measured distance:

- Safe: No warning.
- Warning: Yellow LED and buzzer.
- Danger: Red LED and buzzer.
- Critical: Red LED and higher-frequency buzzer.

### Step 6: Display Update

The 16×2 LCD displays:

- Approximate measured distance.
- Current warning classification.

### Step 7: Continuous Monitoring

The system repeats the measurement and warning process continuously.

## 3. Sensor Error Handling

If the ultrasonic sensor does not receive a valid echo within the programmed timeout, the system displays a sensor error message.

This prevents an invalid measurement from being treated as a confirmed safe distance.

## 4. Functional Flow

```text
       SYSTEM START
             |
             v
      INITIALISE PINS
             |
             v
      INITIALISE LCD
             |
             v
      MEASURE DISTANCE
             |
             v
      VALID ECHO?
        /       \
      NO         YES
      |           |
      v           v
 SENSOR ERROR  CALCULATE
      |        DISTANCE
      |           |
      |           v
      |      CLASSIFY RANGE
      |           |
      |           v
      |      GENERATE ALERT
      |           |
      |           v
      +------> REPEAT
```

## 5. Engineering Limitations

- Ultrasonic readings may vary with obstacle shape and surface.
- Environmental conditions can affect measurements.
- The prototype does not independently identify obstacle types.
- Warning thresholds require practical testing and calibration.

## 6. Development Status

Working principle documented.

Software verification pending.

Physical hardware validation pending.

---

**Project:** AEGIS-ADAS  
**Author:** Varush Azad
