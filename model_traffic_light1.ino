int redPin = 13;
int yellowPin = 7;
int greenPin = 2;

void setup(){
  pinMode(redPin,OUTPUT);
  pinMode(yellowPin,OUTPUT);
  pinMode(greenPin,OUTPUT);
}

void loop(){
  digitalWrite(redPin,HIGH);
  delay(3000);
  digitalWrite(redPin,LOW);
  delay(500);
  
  digitalWrite(yellowPin,HIGH);
  delay(3000);
  digitalWrite(yellowPin,LOW);
  delay(500);
  
  digitalWrite(greenPin,HIGH);
  delay(3000);
  digitalWrite(greenPin,LOW);
  delay(500);
}
