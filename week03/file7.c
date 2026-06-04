#include<stdio.h>
int main()
{
    int num1, num2;
    printf("** Mini Calculator **\n\n");


    printf("Enter First Number: ");
    scanf("%d", &num1);

    
    printf("Enter Second Number: ");
    scanf("%d", &num2); 

    printf("\n__Results__ \n");
    

    printf("Addition        : %d\n", num1 + num2);
    printf("Subtraction     : %d\n", num1 - num2);
    printf("Multiplication  : %d\n", num1 * num2);
    
    
    printf("Division        : %.2f\n", (float)num1 / num2);

    return 0;
}