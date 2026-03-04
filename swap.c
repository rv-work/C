#include <stdio.h>
int main(){
  int a,b,c;
  printf("Enter The Value of a and b : \n");
  scanf("%d%d",&a,&b);
  c = a;
  a= b;
  b = c;
  printf("The value of a after swap is : %d \n" , a);
  printf("The value of b after swap is : %d " , b);

  return 0;
}