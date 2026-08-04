// Upgraded version of Blind Stick 
int trigPin=11;
int echoPin=10;
int vibrator=8;

long duration;
int distance;
int vib_level=0;

void setup() {
 pinMode(trigPin,OUTPUT);
 pinMode(echoPin,INPUT);
 pinMode(vibrator,OUTPUT);
 Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  duration= pulseIn(echoPin,HIGH,30000);// Calculation of time 
  
  distance= duration * 0.034/2;// distance in cms


 if(distance < 50){
  for(int i=0;i<=1;i++){
  digitalWrite(vibrator,HIGH);
  if(distance>50)
  break;
}

 }
 else
 {
  digitalWrite(vibrator,LOW);
 }
  Serial.print("Distance: ");
  Serial.println(distance);

  
}
