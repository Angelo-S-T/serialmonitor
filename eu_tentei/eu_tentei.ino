char dado;

void setup() {
  // put your setup code here, to run once:
  pinMode(3,INPUT_PULLUP);
  pinMode(13,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  dado = Serial.read();
  if (!digitalRead(3)) {
    Serial.print("X");
    
  }
     switch (dado) {
    case 'L':
      digitalWrite(13, HIGH);
      break;
    case 'D':
      digitalWrite(13, LOW);
      break;
  }
}
