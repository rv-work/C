#include <stdio.h>

int main() {
  int a , b , x , n;
  float y;

  printf("Enter a , b, x :");
  scanf("%d%d%d" , &a,&x,&b);

  printf("Enter the operation number");
  scanf("%d" , &n);

  switch (n)
  {
  case 1 : y = (float)(a*x%b);
  printf("Value of y : %.2f" , y);
    break;

  case 2 : y = a*x*x  + b*b ;
  printf("Value of y : %.2f" , y);
    break;

  case 3 : y = a - b*x;
  printf("Value of y : %.2f" , y);
    break;

  case 4 : y = a + (float) x/b;
  printf("Value of y : %.2f" , y);
    break;
  
  default: printf("Invalid Inputs");
  
  }

  return 0;

}