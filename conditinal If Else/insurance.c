#include <stdio.h>
#include <math.h>

int main() {
    char Marital ;
    char Gender;
    int Age;

    printf("Please Provide Infomation About Driver Respectively isMaried , Gneder , Age :  ");
    scanf(" %c %c%d", &Marital , &Gender, &Age);

   if (Marital == 'Y') {
    printf("Driver Is Insure");
   }

   else if ( (Gender == 'M' ||  Gender == 'm') && Age > 30) {
    printf("Driver Is Insure");
   }

   else if ( (Gender == 'F' ||  Gender == 'f') && Age > 25) {
    printf("Driver Is Insure");
   } else {
    printf("Driver Is Not Insure");
   }
}

    