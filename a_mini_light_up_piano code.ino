int buttons[]={8,9,10,11};
int leds[]={2,3,4,5};
int notes[]={523,587,659,784};
int buzzer = 12;
void setup()
{
  for(int i=0;i<4;i++)
  {
    pinMode(buttons[i],INPUT_PULLUP);
    pinMode(leds[i],OUTPUT);
  }
  
  pinMode(buzzer,OUTPUT);
}

void loop()
{
  bool playing = false;
  for(int i=0;i<4;i++)
  {
    if(digitalRead(buttons[i])== LOW)
    {
      tone(buzzer,notes[i]);
      digitalWrite(leds[i],HIGH);
      playing = true;
    }
  }
  
  if(playing == false) noTone(buzzer);
}