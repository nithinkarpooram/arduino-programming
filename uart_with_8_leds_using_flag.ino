  int incomingByte;
  int leds[]={2,3,4,5,6,7,8,9};
  int i;
  int n=7;
  bool flag1=false;
  bool flag2=false;
  bool flag3=false;
  bool flag4=false;
  bool flag5=false;
  bool flag6=false;
  bool flag7=false;
  bool flag8=false;
void setup() {
 Serial.begin(9600);
 pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
   pinMode(4,OUTPUT);
    pinMode(5,OUTPUT);
     pinMode(6,OUTPUT);
      pinMode(7,OUTPUT);
       pinMode(8,OUTPUT); 
       pinMode(9,OUTPUT);
}
void loop() {
  if(Serial.available()> 0)
  incomingByte=Serial.read();
  Serial.print("In recieved:");
  Serial.println(incomingByte);
  if(incomingByte==9){
    for(i=0;i<=n;i++)
    flag1=!flag8;
    digitalWrite(leds,flag1?1:0:flag2:1:0:flag3:1:0:flag4:1:0:flag5:1:0:flag6:1:0:flag7:1:0:flag8:1:0);
  }
  else if(incomingByte==0){
    for(i=0;i<=n;i++)
    flag1=!flag8;
    digitalWrite(leds,flag1?0:1:flag2?0:1:flag3?0:1:flag4?0:1:flag5?0:1:flag6?0:1:flag7?0:1:flag8?0:1);
  }

}
