
#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <LiquidCrystal_I2C.h>

// Create sensor and LCD objects
Adafruit_MPU6050 mpu;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {

  Serial.begin(9600);

  // Start I2C communication
  Wire.begin();

  // Initialize LCD
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Sensor System");

  lcd.setCursor(0, 1);
  lcd.print("Initializing...");

  delay(1500);

  // Initialize MPU6050
  if (!mpu.begin()) {

    lcd.clear();
    lcd.print("MPU6050 Error!");

    while (1) {
      delay(10);
    }
  }

  // Configure sensor
  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setGyroRange(MPU6050_RANGE_500_DEG);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

  lcd.clear();
  lcd.print("MPU6050 Ready!");

  delay(1000);
  lcd.clear();
}

void loop() {

  sensors_event_t a, g, temp;

  // Read sensor data
  mpu.getEvent(&a, &g, &temp);

  // Display acceleration X and Y
  lcd.setCursor(0, 0);
  lcd.print("AX:");
  lcd.print(a.acceleration.x, 1);

  lcd.print(" AY:");
  lcd.print(a.acceleration.y, 1);

  // Display temperature
  lcd.setCursor(0, 1);
  lcd.print("Temp:");
  lcd.print(temp.temperature, 1);
  lcd.print(" C   ");

  // Send complete readings to Serial Monitor
  Serial.print("Acceleration X: ");
  Serial.print(a.acceleration.x);

  Serial.print(" | Y: ");
  Serial.print(a.acceleration.y);

  Serial.print(" | Z: ");
  Serial.print(a.acceleration.z);

  Serial.print(" | Gyro X: ");
  Serial.print(g.gyro.x);

  Serial.print(" | Gyro Y: ");
  Serial.print(g.gyro.y);

  Serial.print(" | Gyro Z: ");
  Serial.print(g.gyro.z);

  Serial.print(" | Temperature: ");
  Serial.println(temp.temperature);

  delay(500);
}
