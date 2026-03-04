#include <stdio.h>
 int main() {
  int i , num , flag = 0;
  printf("Enter The Number Till You Want Print :");
  scanf("%d" , &num);

  while (num>1){
    
  i = 2;
  while (i*i <= num){
    if(num % i == 0){
      flag = 1;
      break;
    }
    i++;
  }

   if(flag == 0){
    printf("%d," , num);
   }
   flag = 0;
   num--;
  }
 }
