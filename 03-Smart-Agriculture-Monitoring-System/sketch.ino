bool pumpState = false;

int readings[5] = {0, 0, 0, 0, 0};
int count = 0;

void setup() {
  Serial.begin(115200);

  pinMode(34, INPUT);
  pinMode(25, OUTPUT);
  pinMode(26, OUTPUT);
  pinMode(27, OUTPUT);
  pinMode(18, OUTPUT);
}

void loop() {

  digitalWrite(25, LOW);
  digitalWrite(26, LOW);
  digitalWrite(27, LOW);

  int new_reading = analogRead(34);

  // Shift old readings to the left
  for (int i = 0; i < 4; i++) {
    readings[i] = readings[i + 1];
  }

  // Insert the newest reading
  readings[4] = new_reading;

  // Count valid readings, maximum 5
  if (count < 5) {
    count++;
  }

  // Process only after collecting 5 readings
  if (count == 5) {

    int total = 0;

    // Calculate total of all 5 readings
    for (int i = 0; i < 5; i++) {
      total = total + readings[i];
    }

    float avg = (float)total / 5;

    Serial.print("Average: ");
    Serial.println(avg);

    float moisture_percent = ((3365.0 - avg) / 3365.0) * 100;

    Serial.print("Moisture Data: ");
    Serial.println(moisture_percent);

    // RGB LED control
    if (moisture_percent <= 30) {
      Serial.println("DRY Soil");
      digitalWrite(25, HIGH);

    } else if (moisture_percent <= 60) {
      Serial.println("Moderate moisture");
      digitalWrite(25, HIGH);
      digitalWrite(26, HIGH);

    } else {
      Serial.println("Wet soil");
      digitalWrite(26, HIGH);
    }

    // Pump control with hysteresis
    if (moisture_percent <= 30) {
      pumpState = true;
      Serial.println("Pump Start");

    } else if (moisture_percent >= 40) {
      pumpState = false;
      Serial.println("Pump Stop");
    }

    digitalWrite(18, pumpState ? HIGH : LOW);

  } else {
    Serial.println("Collecting sensor readings...");
    digitalWrite(18, LOW);
  }

  delay(1000);
}