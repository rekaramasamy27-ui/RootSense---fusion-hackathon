#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// OLED Settings
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// Pin Configuration
#define SOIL_SENSOR 34
#define RELAY_PIN 26

// Calibration Values
int dryValue = 3000;
int wetValue = 1200;

// Moisture Thresholds
int dryThreshold = 20;
int wetThreshold = 80;

// Pump Status
bool pumpStatus = false;

void setup() {

  Serial.begin(115200);

  pinMode(SOIL_SENSOR, INPUT);
  pinMode(RELAY_PIN, OUTPUT);

  // Initially Pump OFF
  digitalWrite(RELAY_PIN, HIGH);

  // OLED Initialization
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED Not Found!");
    while (1);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(10, 20);
  display.println("ROOTSENSE");

  display.display();

  delay(2000);
}

void loop() {

  // Read Soil Moisture
  int sensorValue = 0;

  for (int i = 0; i < 10; i++) {
    sensorValue += analogRead(SOIL_SENSOR);
    delay(10);
  }

  sensorValue = sensorValue / 10;

  // Convert to Percentage
  int moisture = map(
    sensorValue,
    dryValue,
    wetValue,
    0,
    100
  );

  moisture = constrain(moisture, 0, 100);

  // Automatic Watering Logic
  if (moisture <= dryThreshold) {

    pumpStatus = true;

  }

  else if (moisture >= wetThreshold) {

    pumpStatus = false;

  }

  // Relay Control (Active LOW)
  if (pumpStatus) {
    digitalWrite(RELAY_PIN, LOW);
  }

  else {
    digitalWrite(RELAY_PIN, HIGH);
  }

  // Serial Monitor
  Serial.print("Soil Moisture: ");
  Serial.print(moisture);
  Serial.print("% | Pump: ");

  if (pumpStatus) {
    Serial.println("ON");
  }

  else {
    Serial.println("OFF");
  }

  // OLED Display
  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("ROOTSENSE SYSTEM");

  display.drawLine(0, 12, 128, 12, SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(0, 20);
  display.print("Moisture:");

  display.setCursor(0, 42);
  display.print(moisture);
  display.print("%");

  display.setTextSize(1);
  display.setCursor(75, 45);

  if (pumpStatus) {
    display.print("PUMP ON");
  }

  else {
    display.print("PUMP OFF");
  }

  display.display();

  delay(1000);
}
