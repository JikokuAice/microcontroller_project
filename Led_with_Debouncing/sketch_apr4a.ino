// set pin numbers
 // the number of the pushbutton pin
const int ledPin =  5;    // the number of the LED pin
const int buttonPin = 4;
// variable for storing the pushbutton status 
int buttonState = 0;
int lastButtonState=0;
unsigned long lastDebounceTime= 0;
unsigned long debounceTime = 50; 
int ledState = LOW;

void setup() {
  Serial.begin(115200);  
  // initialize the pushbutton pin as an input
pinMode(buttonPin,INPUT_PULLUP);

  // initialize the LED pin as an output
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin,ledState);
}

void loop() {

  // read the state of the pushbutton value
int readingState = digitalRead(buttonPin);
  Serial.println(readingState);
  // check if the pushbutton is pressed.
if(readingState!=lastButtonState){
  lastDebounceTime= millis();
}

if((millis()-lastDebounceTime)>debounceTime){
  // if it is, the buttonState is HIGH

if(readingState != buttonState){
  buttonState=readingState;
  if (buttonState == HIGH) {
    ledState=!ledState;
     digitalWrite(ledPin, ledState);
    // turn LED on
   // digitalWrite(ledPin, HIGH);

}

}
}
lastButtonState=readingState;               
}