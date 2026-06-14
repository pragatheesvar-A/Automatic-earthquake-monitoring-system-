#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <MPU6050.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
MPU6050 mpu;

const int buzzer = 8;
const int led = 7;

void setup() {
  Wire.begin();

  lcd.init();
  lcd.backlight();

  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  mpu.initialize();

  lcd.setCursor(0, 0);
  lcd.print("Earthquake");
  lcd.setCursor(0, 1);
  lcd.print("Monitoring");
  delay(2000);
  lcd.clear();
}

void loop() {

  int16_t ax, ay, az;
  mpu.getAcceleration(&ax, &ay, &az);

  long vibration = abs(ax) + abs(ay) + abs(az);

  if (vibration > 25000) {

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("EARTHQUAKE");
    lcd.setCursor(0, 1);
    lcd.print("DETECTED!");

    digitalWrite(led, HIGH);
    tone(buzzer, 1000);

  } else {

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Monitoring...");
    lcd.setCursor(0, 1);
    lcd.print("System Normal");

    digitalWrite(led, LOW);
    noTone(buzzer);
  }

  delay(500);
}