# I2C-Based Sensor Monitoring System

## 1. Project Overview

The I2C-Based Sensor Monitoring System is an embedded systems project developed using the Arduino Uno and MPU6050 Inertial Measurement Unit (IMU) sensor.

The system demonstrates the implementation of I2C (Inter-Integrated Circuit) communication to interface multiple peripherals with a microcontroller through a shared communication bus.

The MPU6050 is used to acquire real-time acceleration, gyroscope, and temperature measurements. The Arduino Uno processes the acquired sensor data and displays the readings on a 16x2 I2C LCD. The sensor measurements are also transmitted to the Serial Monitor for debugging and observation.

This project focuses on understanding sensor interfacing, serial communication protocols, real-time data acquisition, and peripheral integration in embedded systems.

## 2. Project Objectives

- Understand the fundamentals of I2C communication.
- Interface the MPU6050 sensor with the Arduino Uno.
- Acquire real-time accelerometer and gyroscope measurements.
- Read temperature data from the MPU6050.
- Interface an I2C LCD with the same communication bus.
- Display and monitor sensor measurements in real time.
- Develop practical knowledge of embedded sensor interfacing.

## 3. Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno R3 | Main microcontroller |
| MPU6050 (GY-521) | Accelerometer and gyroscope sensor |
| 16x2 I2C LCD | Displays sensor measurements |
| Jumper Wires | Hardware connections |

## 4. System Architecture

The system consists of three main units:

**1. Processing Unit – Arduino Uno**

Acts as the central controller. It initializes the I2C communication bus, communicates with the sensor, retrieves measurements, and updates the LCD.

**2. Sensor Unit – MPU6050**

The MPU6050 is a 6-axis IMU containing:
- 3-axis accelerometer
- 3-axis gyroscope
- Internal temperature sensor

It measures linear acceleration along the X, Y, and Z axes and angular velocity around these axes.

**3. Display Unit – 16x2 I2C LCD**

Displays the acquired sensor measurements. The I2C interface reduces the number of GPIO connections required compared with a conventional parallel LCD.

## 5. I2C Communication

I2C is a synchronous serial communication protocol commonly used in embedded systems to connect microcontrollers with peripheral devices.

It uses two communication lines:

- **SDA (Serial Data):** Transfers data between devices.
- **SCL (Serial Clock):** Synchronizes data transmission.

In this project, both the MPU6050 and the I2C LCD share the same SDA and SCL lines.

The Arduino Uno acts as the I2C controller, while the connected peripherals respond to their respective I2C addresses.

The MPU6050 typically uses address `0x68` when its AD0 pin is connected to GND. The LCD address depends on its I2C backpack configuration.

## 6. Circuit Connections

### MPU6050 – Arduino Uno

| MPU6050 | Arduino Uno |
|---|---|
| VCC | 5V* |
| GND | GND |
| SDA | A4 |
| SCL | A5 |
| AD0 | GND |

### I2C LCD – Arduino Uno

| I2C LCD | Arduino Uno |
|---|---|
| VCC | 5V* |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

*Verify voltage compatibility of the actual modules before making physical connections.*

## 7. Software and Libraries

**Development Environment**
- Arduino IDE
- C/C++ (Arduino programming environment)

**Libraries**
- `Wire.h` – Provides I2C communication functionality.
- `Adafruit_MPU6050.h` – Provides an interface for configuring and reading the MPU6050.
- `Adafruit_Sensor.h` – Provides a unified sensor data interface.
- `LiquidCrystal_I2C.h` – Controls the I2C-based LCD.

## 8. Working Principle

The system operates through the following sequence:

1. The Arduino initializes serial communication and the I2C bus.
2. The LCD is initialized and displays the system startup message.
3. The MPU6050 sensor is initialized and its operating parameters are configured.
4. The accelerometer, gyroscope, and temperature measurements are acquired.
5. The Arduino processes the sensor data received from the MPU6050.
6. Acceleration and temperature values are displayed on the LCD.
7. Complete sensor measurements, including gyroscope readings, are transmitted to the Serial Monitor.
8. The process repeats continuously to provide updated sensor information.

## 9. Sensor Configuration

The MPU6050 is configured with the following parameters:

| Parameter | Configuration |
|---|---|
| Accelerometer Range | ±8g |
| Gyroscope Range | ±500°/s |
| Digital Low Pass Filter | 21 Hz |
| Data Update Interval | 500 ms |

These settings define the measurement range and filtering characteristics used during sensor data acquisition.

## 10. Key Technical Concepts Demonstrated

- I2C serial communication
- Microcontroller and sensor interfacing
- Accelerometer and gyroscope data acquisition
- Peripheral device addressing
- LCD interfacing
- Embedded C/C++ programming
- Real-time sensor monitoring
- Serial debugging

## 11. Potential Applications

The concepts demonstrated in this project can be extended to:

- Robotics and motion tracking systems
- Orientation and tilt detection
- Inertial measurement applications
- Smart monitoring systems
- Embedded control systems
- Automotive sensor monitoring applications

## 12. Future Enhancements

- Implement motion and tilt detection using accelerometer data.
- Introduce threshold-based alerts using a buzzer.
- Add data logging for sensor measurements.
- Develop wireless sensor monitoring using ESP32.
- Explore sensor calibration and noise reduction techniques.

## 13. Project Status

**Development:** Simulation-based implementation.

**Focus Area:** Embedded Systems | Arduino | I2C Communication | Sensor Interfacing



Developed as part of practical learning in embedded systems and microcontroller-based sensor interfacing.

**Author:** Anziya P S
