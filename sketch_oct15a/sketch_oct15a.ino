const byte button = 2;
const byte ledr = 3;
const byte ledg = 5;
const byte ledb = 6;
int i = 0;
int b = 0;
void setup()
{
  pinMode(button, INPUT);
  pinMode(ledr, OUTPUT);
  pinMode(ledg, OUTPUT);
  pinMode(ledb, OUTPUT);
  Serial.begin(9600);
  
}

//自己改顏色 RGB值 255是0 0是255
void red(){
  analogWrite(ledr,0);
  analogWrite(ledg,255);
  analogWrite(ledb,255);
}
void green(){
  analogWrite(ledr,255);
  analogWrite(ledg,0);
  analogWrite(ledb,255);
}
void blue(){
  analogWrite(ledr,255);
  analogWrite(ledg,255);
  analogWrite(ledb,0);
}
void bblue(){
  analogWrite(ledr,0);
  analogWrite(ledg,255);
  analogWrite(ledb,0);
}
void purple(){
  analogWrite(ledr,255);
  analogWrite(ledg,0);
  analogWrite(ledb,0);
}
void yellow(){
  analogWrite(ledr,0);
  analogWrite(ledg,0);
  analogWrite(ledb,255);
}

void loop()
{
 int bin = digitalRead(button);
  
  if (bin==LOW){
     i=i+1;
    delay(200);
  }
  
 b=i%6; 
  
   Serial.println(bin);
  
  if(b==1){
    red();
  }
  else if(b==2){
    green();
  }
    else if(b==3){
    blue();
  }
    else if(b==4){
    bblue();
  }
    else if(b==5){
    purple();
  }
    else if(b==0){
    yellow();
  }
}