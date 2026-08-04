// Embedded Photodiode Telemetry Acquisition Firmware
const int SENSOR_PIN = A0;
const float V_REF = 5.0; // Reference Voltage (Volts)
const int ADC_RESOLUTION = 1024;
float rawADC = 0.0;
float voltage = 0.0;
float intensity_uW = 0.0;

void setup() {
  Serial.begin(115200);
  pinMode(SENSOR_PIN, INPUT);
}

void loop() {
  int sumADC = 0;
  // 16-sample moving average filter
  for (int i = 0; i < 16; i++) {
    sumADC += analogRead(SENSOR_PIN);
    delayMicroseconds(100);
  }
  rawADC = sumADC / 16.0;
  voltage = (rawADC * V_REF) / (ADC_RESOLUTION - 1);
  intensity_uW = voltage * 250.0; // Calibration factor: 250 µW/V

  Serial.print("ADC_Raw:");
  Serial.print(rawADC);
  Serial.print(",");
  Serial.print("Voltage_V:");
  Serial.print(voltage, 4);
  Serial.print(",");
  Serial.print("Intensity_uW:");
  Serial.println(intensity_uW, 2);
  delay(10); // 100 Hz Telemetry Rate
}