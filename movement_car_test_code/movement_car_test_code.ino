  #define A1 5
  #define A2 6
  #define B1 7
  #define B2 8
  #define EnA 9
  #define EnB 10

void setup() {
  // put your setup code here, to run once:
  for(int i=5;i<=10;i++){
    pinMode(i,OUTPUT);
  }

}

void loop() {
  // put your main code here, to run repeatedly:
  forward();
  delay(2000);
  backward();
  delay(2000);
  right();
  delay(2000);
  left();
  delay(4000);

}


void forward(){
  digitalWrite(A1,HIGH);
  digitalWrite(A2,LOW);
  digitalWrite(B1,HIGH);
  digitalWrite(B2,LOW);
  analogWrite(EnA,150);
  analogWrite(EnB,150);
}

void backward(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,HIGH);
  digitalWrite(B1,LOW);
  digitalWrite(B2,HIGH);
  analogWrite(EnA,150);
  analogWrite(EnB,150);
}

void left(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,LOW);
  digitalWrite(B1,HIGH);
  digitalWrite(B2,LOW);
  analogWrite(EnA,0);
  analogWrite(EnB,150);
}

void right(){
  digitalWrite(A1,HIGH);
  digitalWrite(A2,LOW);
  digitalWrite(B1,LOW);
  digitalWrite(B2,LOW);
  analogWrite(EnA,150);
  analogWrite(EnB,0);
}

void stop(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,LOW);
  digitalWrite(B1,LOW);
  digitalWrite(B2,LOW);
  analogWrite(EnA,0);
  analogWrite(EnB,0);
}



