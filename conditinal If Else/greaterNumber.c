#include <stdio.h>
int main(){
  int a,b;
printf("Enter First Number: " );
    scanf("%d", &a);
printf("Enter second Number: " );
    scanf("%d", &b);

if( a > b ){
  printf(" first is greater number " , a);
} else {
  printf("second is Greater number " ,b);
}

  return 0;
}