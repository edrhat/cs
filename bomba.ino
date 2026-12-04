#include <LiquidCrystal.h>
LiquidCrystal lcd(5, 4, 3, 2, A4, A5);
#include <Keypad.h> 

int buzzer = 6;


const byte LINHAS = 4;
const byte COLUNAS = 4;
byte led =12;
int cont = 0;
String senha = "";

char keys [LINHAS] [COLUNAS] =
{
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[LINHAS] = {13, 12, 11, 10};//pinos das linhas
byte colPins[COLUNAS] = {9, 8, 7};//pinos das colunas

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, LINHAS, COLUNAS);


void setup(){
   Serial.begin(9600);
   lcd.begin(COLUNAS,LINHAS);
   lcd.clear();
   lcd.setCursor(0, 0);
   lcd.write("Digite sua senha:");
   senha="";
  pinMode(led,OUTPUT);
   }
  
void loop(){
  
  char key = keypad.getKey();
  
  if (key){
    Serial.println(key);
    lcd.setCursor(cont,1);
    lcd.write("*");
    senha = senha + key;
    cont++;
    
    if (cont==4) {
    lcd.clear();
    lcd.setCursor (0,0);
    lcd.write("Digite a senha:");
    Serial.print(senha);
    cont=0;
      
      if(senha == "4564"){
      
      Serial.println("Deu certo");
      contar();
      contar();
      contar();
      contar();
      contar();
      contar();
      contar();
      contar();

      contar2();
      contar2();
      contar2();
      contar2();
      contar2();
      contar2();
      contar2();
      contar2();
      contar2();
      contar2();

      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();
      contar3();

      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();
      contar4();

      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();
      contar5();

      
      
      }

     
      
 else{
    lcd.clear();
    lcd.setCursor (0,0);
    lcd.write("Senha incorreta");
    delay(2000);
    setup();
     }
    }
  }

}



void contar(){


        tone(buzzer, 800);
        delay(1000);
        noTone(buzzer);
        delay(1000); 
      

}

void contar2(){


        tone(buzzer, 800);
        delay(500);
        noTone(buzzer);
        delay(500); 
      

}

void contar3(){


        tone(buzzer, 800);
        delay(250);
        noTone(buzzer);
        delay(250); 
      

}

void contar4(){


        tone(buzzer, 800);
        delay(150);
        noTone(buzzer);
        delay(150); 
      

}


void contar5(){


        tone(buzzer, 1000);
        delay(50);
        noTone(buzzer);
        delay(50); 
      

}