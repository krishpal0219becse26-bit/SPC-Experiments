/*#include <stdio.h>
int main()
{
    int a;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("You entered: %d", a);

    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int a,b,sum;
    printf("enter a: ");
    scanf("%d",&a);
    printf("enter b: ");
    scanf("%d",&b);
    sum=a+b;
    printf("Sum is: %d",sum);
    return 0;
}*/
/*#include<stdio.h>
#define PI 3.14
int main()
{
    float r,area,c;
    printf("Enter radius");
    scanf("%f",&r);
    area=PI*r*r;
    printf("area is: %.2f",area);
    c=2*PI*r;
    printf("circumfrence is: %.2f",c);
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    float a, b;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Addition = %.2f\n", a + b);
    printf("Subtraction = %.2f\n", a - b);
    printf("Multiplication = %.2f\n", a * b);
    printf("Division = %.2f", a / b);

    return 0;
}*/
/*#include<stdio.h>
int main()
{
    float v,u,a,t;
    printf("Enter initial velocity: ");
    scanf("%f",&u);
    printf("Enter acceleration: ");
    scanf("%f",&a);
    printf("Enter time: ");
    scanf("%f",&t);
    v=u+a*t;
    printf("Value: %.2f m/s",v);
    return 0;
}*/
/*#incude <stdio.h>
int main()
{
    float u, t, a, s;

    printf("Enter initial velocity: ");
    scanf("%f", &u);

    printf("Enter time: ");
    scanf("%f", &t);

    printf("Enter acceleration: ");
    scanf("%f", &a);

    s = u * t + 0.5 * a * t * t;

    printf("Displacement = %.2f", s);

    return 0;
}*/
/*#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, T;

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;

    printf("T = %.2f", T);

    return 0;
}*/
/*#include <stdio.h>
#include <math.h>

int main()
{
    float b, p, H;

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);

    H = sqrt(b * b + p * p);

    printf("H = %.2f", H);

    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d, b = %d", a, b);

    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("After swapping: a = %d, b = %d", a, b);

    return 0;
}*/




