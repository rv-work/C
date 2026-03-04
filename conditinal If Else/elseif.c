#include <stdio.h>
float main(){
  float a,b,c,d,f,per;
    printf(" Please Enter Subject1 Marks Out O 100 : " );
    scanf("%f", &a);
    printf(" Please Enter Subject2 Marks Out O 100 : " );
    scanf("%f", &b);
    printf(" Please Enter Subject3 Marks Out O 100 : " );
    scanf("%f", &c);
    printf(" Please Enter Subject4 Marks Out O 100 : " );
    scanf("%f", &c);
    printf(" Please Enter Subject5 Marks Out O 100 : " );
    scanf("%f", &f);


    per = ( a + b + c + d + f)/5;
    printf("Your Percentage is equal to :%f \n" ,per);

  if( per >= 90 ){
  printf(" Your Grade is equal :  A ");
  } 
  else if( per >= 75 && per < 90 ){
  printf(" Your Grade is equal :  B ");
  } 

  else if( per >= 60 && per < 75 ){
  printf(" Your Grade is equal :  C ");
  } 

  else if( per >= 40 && per < 60 ){
  printf(" Your Grade is equal :  D ");
  } 

  else {
    printf(" Fail.. ");
  }

  return 0;
}