int datapin= 23;
int clockpin= 18;
int latchpin= 5;

void setup() {
pinMode(datapin, OUTPUT);
pinMode(clockpin, OUTPUT);
pinMode(latchpin, OUTPUT);
}

void loop() {
  for (int i=0; i<8; i++) {
    digitalWrite(latchpin, LOW);
    shiftOut(datapin, clockpin, MSBFIRST, 1<<i);
    digitalWrite(latchpin, HIGH);
    delay(200);
  }
  
}
