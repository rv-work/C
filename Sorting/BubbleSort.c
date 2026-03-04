#include <stdio.h>
int main(){
  int a[20], n , i , j ,swapped = 1;

  printf("Enter the number of elements : ");
  scanf("%d" ,&n);

  for (i = 0; i < n; i++){
    printf("Enter The Element Number %d : " , i+1);
    scanf("%d" , &a[i]);
  }
  for (i = 0; i < n; i++){
    swapped = 1;
    for (j = 0; j < n-1-i; j++){
      if (a[j] > a[j+1]){
        int temp = a[j];
        a[j]  = a[j+1];
        a[j+1] = temp;
        swapped = 0;
      }
      
    } if (swapped == 1){
       break;
    }
    
  }

  for (int i = 0; i < n; i++)
  {
    printf("%d " , a[i]);
  }
  
  
  return 0;
}