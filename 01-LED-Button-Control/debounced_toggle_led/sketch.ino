#define led 2
#define button 4
bool ledState=false;
int lastButtonState = HIGH;
unsigned long lastDebounceTime=0;
unsigned long debounceTime=50;
int stableButtonState = HIGH;
int previousStableState=HIGH;

void setup(){
  pinMode(led, OUTPUT);
  pinMode(button, INPUT_PULLUP);
}

void loop(){
  
  int buttonState=digitalRead(button);
  //Row button changes and restart time
  if(buttonState!=lastButtonState){
    lastDebounceTime=millis();  //Variable
    lastButtonState=buttonState;
  }
  //Wait untill 50 milliseconds
  if(millis()-lastDebounceTime>=debounceTime){  //Continous 
    if(buttonState!=stableButtonState){ //Update stable state if the reading differs
      stableButtonState=buttonState;
  }
  }
  //Detect a conformed HIGH to LOW change
  if(stableButtonState==LOW && previousStableState==HIGH){
    ledState=!ledState; //Toggle ledState
  }
  previousStableState=stableButtonState;
  digitalWrite(led,ledState); //LED Output
}