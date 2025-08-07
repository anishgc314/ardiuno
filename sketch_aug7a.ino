int Red[]={3,11,9,7,6};
int numLeds=5;

void setup(){
  for (int i=0; i<numLeds; i++){
      pinMode(Red[i],OUTPUT);
  }

}

void loop() {
  for (int i=0;i<=numLeds;i++){

     digitalWrite(Red[i],HIGH);
  } 
   delay(500);

  //for (int i=numLeds;i>=0;i--){
    //digitalWrite(Red[i],0);
   
   //delay(500);
 for (int i=0;i<=numLeds;i++){
    digitalWrite(Red[i],0);
   
   delay(500);

  }
for (int i=numLeds;i>=0;i--){
    digitalWrite(Red[i],HIGH);
   
   delay(500);

  }   
  for (int i=numLeds;i>=0;i--){
    digitalWrite(Red[i],LOW);
   
   delay(500);}
}
 