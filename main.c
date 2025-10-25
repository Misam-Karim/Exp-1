#include <stdio.h>

int main()
{
  /*Misam Karim
    UIN: 251P048
    Class: Computer Engineering
    Division: C */
    float phys,chem,math;
    printf("Enter your Physics marks:\n");
    scanf("%f",&phys);
    printf("Enter your Chemistry marks:\n");
    scanf("%f",&chem);
    printf("Enter your Mathematics marks:\n");
    scanf("%f",&math);
    float avg=(math+chem+phys)/3.0;
    printf(avg>=50?"You are eligible!":"You are not eligible!");

    return 0;
}
