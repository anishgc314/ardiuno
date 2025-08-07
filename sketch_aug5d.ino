int a=3;
int b=6;
int c=4;
int d=9;
int e=11;

void setup() {
 pinMode(3,OUTPUT);
 pinMode(6,OUTPUT);
 pinMode(4,OUTPUT);
 pinMode(9,OUTPUT);
 pinMode(11,OUTPUT);


}

void reverse(){
  digitalWrite(3,1);
  delay(200);
  digitalWrite(3,0);
  delay(200);


   digitalWrite(6,1);
  delay(200);
  digitalWrite(6,0);
  delay(200);
  
   digitalWrite(4,1);
  delay(200);
  digitalWrite(4,0);
  delay(200);

   digitalWrite(9,1);
  delay(200);
  digitalWrite(9,0);
  delay(200);
  
 digitalWrite(11,1);
  delay(200);
  digitalWrite(11,0);
  delay(200);
  
  
}
void loop() {
reverse();
}
