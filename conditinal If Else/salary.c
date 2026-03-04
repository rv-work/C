#include <stdio.h> 

float main() {
    float Sal , HRA , PF ,DA, TotalSalary, Net;

    printf("Enter the basic salry :  ");
    scanf(" %f", &Sal);

    if(Sal < 5000) {
      DA = Sal * .40;
      HRA = Sal * .45;
    }

     else if(Sal >= 5000 && Sal < 10000) {
      DA = Sal * .42;
      HRA = Sal * .47;
    }

    else  {
      DA = Sal * .50;
      HRA = Sal * .52;
     
    }

    TotalSalary = (Sal + DA + HRA);
      Net = TotalSalary - TotalSalary*0.1;
      printf("Net Salary Of Employ will be : %f", Net);


}