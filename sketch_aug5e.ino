int red=6;
int green=7;
int Rred=9;
int RRed=11;
int blue=3;
void setup() {
  pinMode(6,OUTPUT);
  pinMode(7,OUTPUT);
  pinMode(9,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(3,OUTPUT);
}
void vector1(){
digitalWrite(6,1);
delay(200);
digitalWrite(6,0);
delay(200);

digitalWrite(7,1);
delay(200);
digitalWrite(7,0);
delay(200);


digitalWrite(9,1);
delay(200);
digitalWrite(9,0);
delay(200);


digitalWrite(11,1);
delay(200);
digitalWrite(11,0);
delay(200);


digitalWrite(3,1);
delay(200);
digitalWrite(3,0);
delay(200);


void hexa_12(){
  digitalWrite(6,1);
  delay(100);
  digitalWrite(6,0);
  delay(100);

  digitalWrite(7,1);
  delay(100);
  digitalWrite(7,0);
 

 digitalWrite(9,1);
  delay(100);
  digitalWrite(9,0);

  digitalWrite(11,1);
  delay(100);
  digitalWrite(11,0);
 
 digitalWrite(3,1);
  delay(100);
  digitalWrite(3,0);
 
}
void loop(){
  vector1();
hexa_12();
delay(100);

}










