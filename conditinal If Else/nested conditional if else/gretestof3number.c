#include <stdio.h>
int main(){
  int a,b,c;
printf("Enter First Number: " );
    scanf("%d", &a);
printf("Enter second Number: " );
    scanf("%d", &b);
printf("Enter third Number: " );
    scanf("%d", &c);

if( a > b ){
   if(a>c) {
    printf(" %d first is greatest number " , a);
   } else {
    printf(" %d third is greatest number " , c);
   }
  
} else {
  if(b>c) {
    printf(" %d second is Greatest number " ,b);
  } else {
     printf(" %d third is Greatest number " ,c);
  }
  
}

  return 0;
}