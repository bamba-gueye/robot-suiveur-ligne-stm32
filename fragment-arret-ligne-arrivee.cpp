// Robot suiveur de ligne — BUT1 GEII (2024-2025), projet réalisé en binôme
// Fragment de programme retrouvé le 17/12/2026 dans les e-mails de Bamba (conversation du 21/05/2025).
// Ce n'est pas le programme complet : les déclarations (capteurs, timers, moteurs) ne figurent pas
// dans le message d'origine. Le fragment gère la détection de la ligne d'arrivée : les capteurs
// gauche (C4) et droit (CD) sont confirmés par des temporisations de 200 ms pour éviter les
// fausses détections, puis les moteurs sont coupés à la première ligne d'arrivée détectée.

if(c4==1)
{
 timer1.stop();
 timer1.reset();
 captDflag=0;
 captGflag=1;
 timer0.reset();
 timer0.start();
}
if(timer0.read_ms()>200)
{
 printf("Timer0 ");
 captGflag=0;
 timer0.stop();
 timer0.reset();
}
printf("CD= %d",cd);
if(cd==1 &&(som>=1 &&som<3) &&captGflag==0)
{
 captDflag=1;
 timer1.reset();
 timer1.start();
}
if(captDflag==1 && timer1.read_ms()>200)
{
 Nb_ligne++;
 timer1.stop();
 timer1.reset();
 captDflag=0;
 if(Nb_ligne==1)//Arret moteurs
 {
  EnA.write(0.5);
  IN1.write(1);
  IN2.write(0);
  IN4.write(1);
  IN3.write(0);
  EnB.write(0.5);
  wait_us(100000);
  EnA.write(0);
  EnB.write(0);
  while(1){}
 }
}
