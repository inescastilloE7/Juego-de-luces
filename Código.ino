// C++ code
//
const int boton = 11;
const int led = 7;

void setup()
{
  pinMode(led, OUTPUT);
  pinMode(boton, INPUT_PULLUP); //ocurre lo opuesto a lo esperado
}

void loop()
{
 int lecturaboton = digitalRead(boton);
  
  if(lecturaboton == LOW) //si el botón está presionado
  {
    digitalWrite(led,LOW); //el led se apaga
    delay(100);
  }
  else //si el botón no está presionado
  {
    digitalWrite(led,HIGH); //el botón está prendido
    delay(100);
  }
}