#include <stdio.h>
int main() {
    int n, a, b, i, sum = 0;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    a=0;
    b=1;
  for (int i = 1; i <= n; i++) {
       printf("%d" ,sum);
       a = b;
       b = sum;
       sum = a+b;
    }
    return 0;
}
