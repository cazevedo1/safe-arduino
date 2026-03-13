# \# Safe with Password Project

Projeto usando Arduino para um cofre com senha usando Servo Motor.



### \## Componentes



* Push Buttons
* Leds
* Servo Motor
* Buzzer



### \## Funcionamento



O cofre vêm com uma senha pré-definida de 4 dígitos e o circuito conta com 4 botões, sendo eles, os dígitos de 1 a 3 e um botão de reset (para zerar a senha)



Ao digitar a senha correta o circuito executa:

* Led Verde acende;
* Buzzer emite um som de êxito enquanto o cofre está aberto;
* O Servo motor rotaciona (aberto);
* Clique no botão de reset para fechar o cofre.



Caso a senha inválida, ele irá:

* Led Vermelho acesso;
* Buzzer emitirá um som de erro;
* Servo Motor não se fecha.



Funcionamento do botão de reset:

* Exemplo: Você digitou os números \[1,2,2] porém a senha é \[1,2,3,3], você pode usar o botão de reset e a sua senha atual ficará zerada, assim \[].
* Exemplo 2: Você digitou corretamente a senha, a cofre está aberto e você já retirou/guardou o que necessitava fazer, use o botão de reset para fechar o cofre e tranca-lo.

### 

### \## Autor



Carlos Caetano
LinkedIn: www.linkedin.com/in/carlosazecaetano

