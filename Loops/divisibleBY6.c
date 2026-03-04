#include <stdio.h>
int main(){
  int i , first , sum = 0;
  printf("Number That are divisible by 3 and 2 both are : ");
  
  for(i = 100; i <= 200; i++){
     if(i % 6 == 0){
      first = i;
      break;
     }
  }

  for ( i = first; i <= 200; i+=6) {
        printf("%d " , i);
     }
     
  for(i = 100; i <= 200; i++){
    if(i % 6 == 0){
      printf("%d ", i);
    }
  }


}