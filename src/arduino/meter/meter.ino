const int sensorPin = A0;
const float baselineTemp = 20.0;

void setup()
{
  Serial.begin(9600);
  
  pinMode(2, OUTPUT);
  digitalWrite(2, LOW);
  
  pinMode(3, OUTPUT);
  digitalWrite(3, LOW);
  
  pinMode(4, OUTPUT);
  digitalWrite(4, LOW);
}

void loop()
{
  int sensorVal = analogRead(sensorPin);
  
  float voltage = (sensorVal / 1024.0) * 5.0;
  
  Serial.print("Sensor value: ");
  Serial.print(sensorVal);
  Serial.print("\n");
  
  Serial.print("Volts: ");
  Serial.print(voltage);
  Serial.print("\n");
  
  Serial.print("Degrees C: ");
  float temperature = (voltage - .5) * 100;
  Serial.print(temperature);
  Serial.print("\n");
  
  if (temperature < baselineTemp + 2) {
    digitalWrite(2, LOW);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  } else if (temperature >= baselineTemp + 2 &&
             temperature < baselineTemp + 10) {
    digitalWrite(2, HIGH);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  } else if (temperature >= baselineTemp + 10 &&
             temperature < baselineTemp + 20){
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, LOW);
  } else if (temperature >= baselineTemp + 20) {
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
  }
  
  delay(1);
}