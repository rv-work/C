#include <stdio.h>
#include <math.h>

float main() {
    float a ,b,c;

    printf("Enter Value of a,b,c Respectively :  ");
    scanf(" %f%f%f", &a , &b, &c);

    float D =  b*b - 4*a*c;

    if (D == 0 ){
       float roots = (-b )/2*a;
       printf("Roots ARe Equal And Value Of Root is ...%f" , roots);
    }

     else if (D > 0 ){
      float r1 = (+b + sqrt(D) )/2*a;
      float r2 = (-b + sqrt(D) )/2*a;
       printf("Roots ARe Distinct And R1 = %f , R2 = %f..." ,r1 ,r2);
    } 

    else {
      printf("Roots are imaginary ");
    }
}