#include <stdio.h>
int main()

/*{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Bitwise OR = %d", a | b);

    return 0;
}*/


/*{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Bitwise AND = %d", a & b);

    return 0;
}*/


/*{
    int a, b, small;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    small = (a < b) ? a : b;

    printf("Smallest = %d", small);

    return 0;
}*/


/*{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    (num % 2 == 0) ? printf("Even") : printf("Odd");

    return 0;
}*/


/*{
    int a, b, large;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    large = (a > b) ? a : b;

    printf("Largest = %d", large);

    return 0;
}*?


/*{
    int a = 5;

    printf("%d\n", a++);
    printf("%d\n", ++a);

    return 0;
}*/


/*{
    int a = 5;

    printf("%d", a--);

    return 0;
}*/


/*{
    int a = 5;

    printf("%d", --a);

    return 0;
}*/





/*{
    int a = 5;

    printf("%d", a++);

    return 0;
}*/




/*{
    int a = 5;

    printf("%d", ++a);

    return 0;
}*/















/*{
    int a = 10;

    a += 5;
    a -= 2;
    a *= 2;
    a /= 2;

    printf("Value of a = %d", a);

    return 0;
}*/




















/*{
    int a = 5;

    a *= 3;

    printf("Value of a = %d", a);

    return 0;
}*/













/*{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    a += b;

    printf("Sum = %d", a);

    return 0;
}*/















/*{
    int a = 10;

    a += 5;

    printf("Value of a = %d", a);

    return 0;
}*/


































/*{
    int a;

    a = 10;

    printf("Value of a = %d", a);

    return 0;
}*/





















/*{
    int age;

    printf("Enter age: ");
    scanf("%d", &age);

    if (age >= 18)
        printf("Eligible to vote");
    else
        printf("Not eligible to vote");

    return 0;
}*/

















/*{
    int year;

    printf("Enter year: ");
    scanf("%d", &year);

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        printf("Leap year");
    else
        printf("Not a leap year");

    return 0;
}*/













/*{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        printf("It is a vowel");
    else
        printf("It is not a vowel");

    return 0;
}*/


















/*{
    int marks, attendance;

    printf("Enter marks: ");
    scanf("%d", &marks);

    printf("Enter attendance: ");
    scanf("%d", &attendance);

    if (marks >= 40 && attendance >= 75)
        printf("Student passed");
    else
        printf("Student failed");

    return 0;
}*/
























/*{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num >= 1 && num <= 100)
        printf("Number lies between 1 and 100");
    else
        printf("Number does not lie between 1 and 100");

    return 0;
}*/







/*{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        printf("Number is positive");
    else
        printf("Number is not positive");

    return 0;
}*/

































/*{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    if (a > b)
        printf("%d is larger", a);
    else
        printf("%d is larger", b);

    return 0;
}*/





























/*{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 100)
        printf("Number is less than 100");
    else
        printf("Number is not less than 100");

    return 0;
}*/


















/*{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    if (a > b)
    {
        printf("Greater number is %d", a);
    }
    else
    {
        printf("Greater number is %d", b);
    }
    return 0;
}/*







/*{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Are they equal? %d", a == b);

    return 0;

}*/








































/*{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Are they equal? %d", a == b);

    return 0;

}/*




















/*{
    int p,n; // p= principle,r= rate of interest,n= time period,si= simple interest
    float r,si;
    printf("Enter principle");
    scanf("%d",&p);
    printf("Enter time period");
    scanf("%d",&n);
    printf("Enter rate of interest");
    scanf("%f",&r);

    si=p*n*r/100;

    printf("The interest is:%.2f",si);
    return 0;
}*/

















/*{
    float num1,num2,num3,sum,avg;
    printf("Enter first number");
    scanf("%f",&num1);
    printf("Enter second number");
    scanf("%f",&num2);
    printf("Enter third number");
    scanf("%f",&num3);
    sum=num1+num2+num3;
    avg=sum/3;
    printf("Average is %.2f\n",avg);
    return 0;
    
}*/















/*{
    int a,b,product;
    printf("enter a");
    scanf("%d",&a);
    printf("enter b");
    scanf("%d",&b);
    product=a*b;
    printf("product=%d",product);
    return 0;
}/*


/*{
    int num1,num2,rem;
    printf("Enter first number");
    scanf("%d",&num1);
    printf("Enter second number");
    scanf("%d",&num2);
    rem=num1%num2;
    printf("Remainder is %d",rem);
    return 0;
    
}/*



/*{
    int a,b;
    int sum;
    printf("enter a");
    scanf("%d",&a);
    printf("enter b");
    scanf("%d",&b);
    sum=a+b;
    printf("sum=%d",sum);
    return 0;
}*/
