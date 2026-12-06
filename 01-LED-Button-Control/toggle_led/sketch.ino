#define led 2
#define button 4
bool ledState=false;
int lastButtonState = HIGH;
void setup(){
  pinMode(led, OUTPUT);
  pinMode(button, INPUT_PULLUP);
  
}
void loop(){
  int buttonState=digitalRead(button);
  if(buttonState == LOW && lastButtonState == HIGH){
    ledState=!ledState;
    digitalWrite(led, ledState);
  }
  else{
    digitalWrite(led, ledState); 
  }
  lastButtonState=buttonState;
}
