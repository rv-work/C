#include <stdio.h>
int main(){
  int a;
printf("Enter the Number That You Want To Check: " );
    scanf("%d", &a);

if( a%2 == 0 ){
  printf("Entered Number Is An even number ");
} else {
  printf("Entered Number Is An Odd number ");
}

  return 0;
}