#include <stdio.h>
int main(){
  int arr[20], n;

  printf("Enter the number of elements : ");
  scanf("%d" ,&n);

  for (int i = 0; i < n; i++){
    printf("Enter The Element Number %d : " , i+1);
    scanf("%d" , &arr[i]);
  }

  for (int i = 0; i < n; i++){
    int min = i;
    for (int j = i+1; j < n; j++){
      if (arr[j] < arr[min]){
        min = j;  
      }
    }
    if(min!= i){
    int temp = arr[i];
    arr[i] = arr[min];
    arr[min] = temp;
  }
}

  for (int i = 0; i < n; i++){
    printf("%d " , arr[i]);
  }
  
  return 0;

}