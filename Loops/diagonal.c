#include <stdio.h>
int main(){
  int i , j , a[10][10] , n , m , sum1 = 0 , sum2 = 0;

  printf("Enter The number Of rows : ");
  scanf("%d" , &n);
  printf("Enter The number Of cols : ");
  scanf("%d" , &m);

  if(m==n){
    for(i = 0; i< n; i++){
      for(j= 0; j<m; j++){
        printf("Enter The Element For The Position : " ,i+1 , j+1);
        scanf("%d", &a[i][j]);
      }
    }
  

  for ( i = 0; i < n; i++){
     for ( j = 0; j < n; j++){
       if (i==j){
        sum1 += a[i][i];
       }
       
    }
  }

  for ( i = n-1 , j = 0; i >= 0 , j < n-1; i-- , j++){
    sum2 += a[i][j];
  }
   
   printf("Sum of Diagonal 1 = %d \n" , sum1);
   printf("Sum of Diagonal 2 = %d \n" , sum2);
  
  } else{
    printf("Diagonal Is Not Possible");
  }
}