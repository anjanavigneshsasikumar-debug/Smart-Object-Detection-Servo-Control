# Smart Object Detection and Automatic Servo Control System

## 1. Introduction

This project demonstrates an object detection system using an HC-SR04 ultrasonic sensor and an SG90 servo motor. The system measures the distance of an object and automatically controls the servo motor based on the measured distance.

The project is developed and tested using the Wokwi online simulation platform.

## 2. Objective

To interface one sensor with a microcontroller and control an actuator based on the sensor readings.

## 3. Components Used

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- SG90 Servo Motor
- Jumper Wires
- Wokwi Online Simulator

## 4. Working Principle

The HC-SR04 ultrasonic sensor transmits ultrasonic waves and receives the reflected waves from an object.

The Arduino calculates the distance using the time taken by the ultrasonic waves to return.

Based on the measured distance:

- If the distance is less than or equal to 15 cm, the servo rotates to 90 degrees.
- If the distance is greater than 15 cm, the servo returns to 0 degrees.

## 5. Pin Connections

| Component | Pin | Arduino Uno |
|---|---|---|
| HC-SR04 | VCC | 5V |
| HC-SR04 | GND | GND |
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| Servo | VCC | 5V |
| Servo | GND | GND |
| Servo | Signal | D6 |

## 6. Distance Calculation

Distance = (Time × Speed of Sound) / 2

The approximate speed of sound used in the program is 0.0343 cm/µs.

## 7. Expected Output

| Object Distance | Servo Position |
|---|---|
| 5 cm | 90 degrees |
| 10 cm | 90 degrees |
| 15 cm | 90 degrees |
| 20 cm | 0 degrees |
| 30 cm | 0 degrees |

## 8. Simulation Platform

Wokwi Online Simulator

## 9. Project Files

- sketch.ino – Arduino source code
- diagram.json – Circuit configuration
- circuit_diagram.png – Wiring diagram

## 10. Conclusion

The project demonstrates successful sensor interfacing and actuator control using Arduino. The ultrasonic sensor measures object distance, and the servo motor responds according to the programmed distance threshold.

## 11. Wokwi Online Simulation

The project was developed and tested using the Wokwi online simulator.
Simulation Link:

https://wokwi.com/projects/484534111128864769
