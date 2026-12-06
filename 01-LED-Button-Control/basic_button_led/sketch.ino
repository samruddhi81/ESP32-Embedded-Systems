#define LED_PIN 2
#define BUTTON_PIN 4
void setup() {
  // put your setup code here, to run once:
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(BUTTON_PIN)){
    digitalWrite(LED_PIN, LOW);
  }
  else{
    digitalWrite(LED_PIN, HIGH);
    delay(10); // this speeds up the simulation
  }
  
}
