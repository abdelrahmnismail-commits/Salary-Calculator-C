#include <stdio.h>

int main()
{
float bouns,salary_after_bouns,FinalSalary,tax;
float bouns_perc,tax_perc,salary;
printf("enter the salary=");
scanf("%f",&salary);
printf("enter the bouns perc=");
scanf("%f",&bouns_perc);
bouns=(bouns_perc/100)*salary;
printf("bouns amount=%f\n",bouns);
salary_after_bouns=bouns+salary;
printf("salary after bouns=%f\n",salary_after_bouns);
printf("enter the tax perc=");
scanf("%f",&tax_perc);
tax=(tax_perc/100)*salary_after_bouns;
printf("tax amount=%f\n",tax);
FinalSalary=salary_after_bouns-tax;
printf("your Final Salary=%f",FinalSalary);






   return 0;
}
