#include <Servo.h> //Incluindo biblioteca do Servo

//DECLARANDO O SERVO
Servo trava; //Dando nome ao servo (nesse caso "trava")

//DECLARANDO AS STRINGS
String senha = "11332233"; //Declarando o valor da senha
String senDig; //Declarando a variável para armazenar a senha digitada

//DECLARANDO OS INTEIROS
int tent = 0; // Inteiro das tentavivas na senha

int pushBotUm = 7; //Declarando o botão na porta digital 7
int pushBotDoi = 6; //Declarando o botão na porta digital 6
int pushBotTre = 5; //Declarando o botão na porta digital 5
int pushBotRes = 4; //Declarando o botão na porta digital 4

int ledRed = 13; //Declarando o Led Vermelho na porta digital 13
int ledGre = 12; //Declarando o Led Verde na porta digital 12

int buzzer = 10; //Declarando o Buzzer na porta digital 10


void setup() {
  pinMode(7, INPUT_PULLUP); //Declarando botão 1 como entrada
  pinMode(6, INPUT_PULLUP); //Declarando botão 2 como entrada
  pinMode(5, INPUT_PULLUP); //Declarando botão 3 como entrada
  pinMode(4, INPUT_PULLUP); //Declarando o botão de reset  como entrada
  pinMode(ledRed, OUTPUT); //Declarando led Vermelho como saída
  pinMode(ledGre, OUTPUT); //Declarando led Verde como saída
  pinMode(buzzer, OUTPUT); //Declarando buzzer como saída

  trava.attach(11); //Declarando o servo no pino 11

  Serial.begin(9600); //Declarando a entrada do monitor serial
}

void loop() {
  trava.write(50); //Deixando a trava na posição correta para travar
  noTone(buzzer); //Deixando o buzzer mudo enquanto não há acerto ou erro de senha
  delay(0); // Tirando o delay caso digitem a senha errada

  // Se o botão x for pressionado, senha digitada é igual a ela mesma mais "x" (string) e o número de tentativas é igual a +1
  if (digitalRead(pushBotUm)== 0) {senDig = senDig + "1"; delay(100); tent ++;} 
  if (digitalRead(pushBotDoi)== 0) {senDig = senDig + "2"; delay(100); tent ++;}
  if (digitalRead(pushBotTre)== 0) {senDig = senDig + "3"; delay(100); tent ++;}
  if (digitalRead(pushBotRes)== 0) {senDig = senDig = ""; delay(100); tent = 0;}
  
  //Se a senha digitada for igual a senha correta, led Verde acende, o buzzer imite um som e a trava é destravada
  if (senDig == senha) {digitalWrite(ledGre, HIGH); trava.write(132); tone(buzzer,400);} else {digitalWrite(ledGre, LOW);}
  
  //Se o número de tentativas passar de 8, senha reseta, led vermelho liga, buzzer emite um som e tentativas são zeradas
  if (tent == 9) {senDig = ""; digitalWrite(ledRed, HIGH); tone(buzzer,700); delay(1000); tent = 0;} else {digitalWrite(ledRed, LOW);}


  Serial.println(senDig); //Imprimi a senha digitada no monitor serial
}