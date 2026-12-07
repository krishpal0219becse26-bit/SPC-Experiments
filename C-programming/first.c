#include<stdio.h>
int main()
/*{
    int a,b,sum=0;
    printf("enter a and b");
    scanf("%d %d",&a,&b);
    sum=a+b;
    printf("sum is %d",sum);
    return 0;
}*/
/*{
    int x=10;
    int *p =&x;
    *p=50;
    printf("x=%d",x);
    return 0;
}*/
{
    // Declare Variables 
    char name[100];
    int age;
    float marks1,marks2,marks3;
    float total,percentage;

    // take input form the user and we took 99s instead of 100s as it srats from 0
    printf("Enter your name ");
    scanf("%99s",&name);

    printf("Enter your age");
    scanf("%d",&age);

    printf("enter marks in subject 1 ");
    scanf("%f",&marks1);

    printf("enter marks in subject 2 ");
    scanf("%f",&marks2);

    printf("enter marks in subject 3 ");
    scanf("%f",&marks3);

    // Calculate total marks and percentage 
    total=marks1+marks2+marks3;
    percentage=total/3;

    // Display Details 
    printf("\n=============================\n");
    printf("        STUDENT DETAILS          ");
    printf("=================================");

    printf("Name: %s\n",name);
    printf("Age: %d years\n", age);
    printf("Marks in subject 1: %.2f marks\n",marks1);
    printf("Marks in subject 2: %.2f marks\n",marks2);
    printf("Marks in subject 3: %.2f marks\n",marks3);
    printf("\n===============================\n");
    printf("Total marks: %.2f / 300\n",total);
    printf("Percentage : %.2f%%\n",percentage);
    printf("\n===============================\n");
    return 0;
}
