#include<stdio.h>
int main()
{
    /*printf("H.M.M.D.Rathnayaka\n");
    printf("SEU.IS.24.ICT.062\n");
    printf("BICT\n");
    printf("Kurunegala");

    printf("----------* This is my first C Program * ----------\n\n");
    printf("******Here is the way that I did it. ******\n\n");
    printf("------------------------2026.05.21------------------------\n\n");
    printf("char:        %zu bytes\n", sizeof(char));
    printf("short:       %zu bytes\n", sizeof(short));
    printf("int:         %zu bytes\n", sizeof(int));
    printf("long:        %zu bytes\n", sizeof(long));
    printf("long long:   %zu bytes\n", sizeof(long long));
    printf("float:       %zu bytes\n", sizeof(float));
    printf("double:      %zu bytes\n", sizeof(double));
    printf("long double: %zu bytes\n\n", sizeof(long double));

    int x = 10;
    float pi= 3.4;
    char letter = 'B';
    

    printf("x: %d\n",x);
    printf("pi: %f\n",pi);
    printf("pi: %.2f\n",pi);
    printf("letter: %c\n\n",letter);
   
    char name[] = "Amal";
    int age = 22;
    float gpa = 3.75;
    char grade = 'A';

    printf("Student Name: %s\n", name);
    printf("Student Age: %d\n", age);
    printf("Student GPA: %.2f\n", gpa);
    printf("Student Grade: %c\n", grade);*/

    char name[20];
    int age;
    float gpa;
    char grade;

    printf("Welcome to the Student Information System!\n");
    printf("------------------------------------------\n");
    printf("Please enter the following information:\n");  

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your gpa: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade); 

    printf("\n--- Student Information ---\n");
    printf("----------------------------------\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("GPA: %.2f\n", gpa);
    printf("Grade: %c\n", grade);

    return 0;
}
