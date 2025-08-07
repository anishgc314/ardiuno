int Alpha[]={3,11,9,7,6};
int Ledcount=5;

void setup() {
  for (int i=0; i<Ledcount; i++){
    pinMode(Alpha[i],OUTPUT);
  }
}
void loop() {
for (int i=0;i<Ledcount;i++){
  digitalWrite(Alpha[i],HIGH);

if(i<0){
  digitalWrite(Alpha[i-1],LOW);
}
delay(200);
}
digitalWrite(Alpha[Ledcount-1],LOW);
delay(200);

}
