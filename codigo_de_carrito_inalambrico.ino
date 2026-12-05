//   PRE CODIGO DE CARRITO INALAMBRICO NO TEXTEADO 

char estado; 
int tiempo=1000;
void setup() {
  Serial.begin(9600);
  pinMode(10,OUTPUT); 
  pinMode(9,OUTPUT); 
  pinMode(5,OUTPUT); 
  pinMode(6,OUTPUT); 
}

void loop() {
if(Serial.available()>0){
  estado=Serial.read();
  //avanzar Y retroceder 
  if(estado=='A'){
    digitalWrite (6,HIGH); 
  digitalWrite (5,LOW); Ñ
   digitalWrite (10,HIGH); 
  digitalWrite (9,LOW);
}
   //derecha e izquierda 
if (estado=='W'){
  digitalWrite (5,HIGH); 
  digitalWrite (6,LOW);
  digitalWrite (9,HIGH); 
  digitalWrite (10,LOW); 
}
//Detener 
if (estado=='Z'){
  digitalWrite (9,LOW); 
  digitalWrite (10,LOW);
  digitalWrite (5,LOW); 
  digitalWrite (6,LOW);} 

//2 MOTOR  


if(estado=='D'){
  digitalWrite (10,LOW); 
  digitalWrite (9,HIGH); 
  digitalWrite (6,LOW); 
  digitalWrite (5,HIGH);}

if(estado=='W'){
  digitalWrite (9,LOW); 
  digitalWrite (10,HIGH);
  digitalWrite (5,LOW); 
  digitalWrite (6,HIGH); 
 }}}