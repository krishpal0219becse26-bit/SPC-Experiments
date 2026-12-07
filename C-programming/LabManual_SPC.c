/*#include <stdio.h> 
 int main() 
{ 
    printf("Hello, World!\n"); 
    return 0; 
} 
*/

/* #include <stdio.h> 
int main() 
{ 
    printf("Hello, C!\n"); 
    return 0;  
} */

#include <stdio.h>  
#define PI 3.14159 
#define MAX_LIMIT 100 
int main() 
{ 
    float radius = 5.0; 
    float area = PI * radius * radius; 
 
    printf("Value of PI: %f\n", PI); 
    printf("Maximum Limit: %d\n", MAX_LIMIT); 
    printf("Area of Circle: %.2f\n", area); 
 
    return 0; 
} 

/*#include <stdio.h> 
int main() 
{ 
    char name[50]; 
    int age; 
    float marks1, marks2, marks3; 
 
    printf("Enter your name: "); 
    scanf("%49s", name); 
 
    printf("Enter your age: "); 
    scanf("%d", &age); 
 
    printf("Enter marks for three subjects: "); 
    scanf("%f %f %f", &marks1, &marks2, &marks3); 
 
    printf("\n================ STUDENT DETAILS ================\n"); 
    printf("%-15s : %s\n", "Name", name); 
    printf("%-15s : %d\n", "Age", age); 
    printf("%-15s : %.2f, %.2f, %.2f\n", "Marks", marks1, marks2, marks3); 
    printf("=================================================\n"); 
 
    return 0; 
}

#include <stdio.h>  
int global_var = 100; 
int main() 
{ 
    int studentAge = 18; 
    float examScore = 95.5; 
    char studentGrade = 'A'; 
     
    const int PASSING_LIMIT = 40; 
 
    printf("Local Variables:\n"); 
    printf("Age: %d, Score: %.1f, Grade: %c\n", studentAge, examScore, studentGrade); 
    printf("Constant Passing Limit: %d\n", PASSING_LIMIT); 
    printf("Global Variable: %d\n", global_var); 
 
    { 
        int block_local = 50; 
        printf("Inside block: block_local = %d, studentAge = %d\n", block_local, studentAge); 
    } 
 
    return 0; 
} 

#include <stdio.h>  
int main() 
{ 
    char charVal = 'A'; 
    int intVal = 10; 
    short int shortVal = 20; 
    long int longVal = 100000; 
    unsigned int unsignedVal = 150; 
    float floatVal = 5.5f; 
    double doubleVal = 20.5; 
 
    printf("Sizes of Data Types and Modifiers (in bytes):\n"); 
    printf("Size of char       : %zu bytes\n", sizeof(charVal)); 
    printf("Size of int        : %zu bytes\n", sizeof(intVal)); 
    printf("Size of short int  : %zu bytes\n", sizeof(shortVal)); 
    printf("Size of long int   : %zu bytes\n", sizeof(longVal)); 
    printf("Size of unsigned   : %zu bytes\n", sizeof(unsignedVal)); 
    printf("Size of float      : %zu bytes\n", sizeof(floatVal)); 
    printf("Size of double     : %zu bytes\n", sizeof(doubleVal)); 
 
    printf("\nSample Arithmetic Operations:\n"); 
    printf("intVal + shortVal = %d\n", intVal + shortVal); 
    printf("floatVal * doubleVal = %.2f\n", floatVal * doubleVal); 
 
    return 0; 
} 

#include <stdio.h>  
int main() 
{ 
    int a = 12, b = 5; 
 
    printf("--- Arithmetic Operators ---\n"); 
    printf("a + b = %d\n", a + b); 
    printf("a - b = %d\n", a - b); 
    printf("a * b = %d\n", a * b); 
    printf("a / b = %d\n", a / b); 
    printf("a %% b = %d\n", a % b); 
 
    printf("\n--- Relational Operators ---\n"); 
    printf("a > b  : %d\n", a > b); 
    printf("a < b  : %d\n", a < b); 
    printf("a == b : %d\n", a == b); 
 
    printf("\n--- Logical Operators ---\n"); 
    printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0)); 
    printf("(a == 12 || b == 0) : %d\n", (a == 12 || b == 0)); 
    printf("!(a > 0) : %d\n", !(a > 0)); 
 
    printf("\n--- Assignment Operators ---\n"); 
    int c = a; 
    printf("c = %d\n", c); 
    c += b; 
    printf("c += b : %d\n", c); 
 
    printf("\n--- Increment/Decrement Operators ---\n"); 
    printf("Post-increment a++ : %d (then a is %d)\n", a++, a); 
    printf("Pre-increment ++b : %d\n", ++b); 
 
 
    printf("\n--- Bitwise Operators ---\n"); 
    printf("a & b : %d\n", a & b); 
    printf("a | b : %d\n", a | b); 
    printf("a ^ b : %d\n", a ^ b); 
    printf("a << 1 : %d\n", a << 1); 
 
    return 0; 
} 


#include <stdio.h>  
int main() 
{ 
    int a, b, c; 
    printf("Enter three integers: "); 
    scanf("%d %d %d", &a, &b, &c); 
 
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c); 
    printf("Maximum of %d, %d, and %d is: %d\n", a, b, c, max); 
 
    float floatNum = 7.89f; 
    int intNum = (int)floatNum; 
    printf("\nExplicit Type Casting (float %.2f to int): %d\n", floatNum, intNum); 
 
    int charCode = 66; 
    char charVal = (char)charCode;  
    printf("Explicit Type Casting (int %d to char): %c\n", charCode, charVal); 
 
    char val = 'A'; 
    int code = (int)val;  
    printf("Explicit Type Casting (char '%c' to int): %d\n", val, code); 
 
    return 0; 
} 

#include <stdio.h> 
#include <math.h> 
int main() 
{ 
    float u, a, t, b, c, p; 
    float V, S, T, H; 
 
    printf("Enter values for u, a, t, b, c, p: "); 
    if (scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p) != 6) { 
        printf("Invalid input.\n"); 
        return 1; 
    } 
 
    V = u + a * t; 
    S = u * t + 0.5f * a * t * t; 
    T = 2 * a + sqrt(b) + 9 * c; 
    H = sqrt(b * b + p * p); 
 
    printf("\nEvaluated Equations:\n"); 
    printf("(i)   V = u + at = %.2f\n", V); 
    printf("(ii)  S = ut + 0.5*a*t^2 = %.2f\n", S); 
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T); 
    printf("(iv)  H = sqrt(b^2 + p^2) = %.2f\n", H); 
 
    return 0; 
} 


#include <stdio.h> 
int main() 
{ 
    int marks; 
    char grade; 
 
    printf("Enter student marks (0-100): "); 
    scanf("%d", &marks); 
 
    if (marks < 0 || marks > 100) { 
        printf("Invalid marks entered.\n"); 
        return 1; 
    } 
 
    if (marks >= 90) { 
        grade = 'A'; 
    } else if (marks >= 75) { 
        grade = 'B'; 
    } else if (marks >= 60) { 
        grade = 'C'; 
    } else if (marks >= 40) { 
        grade = 'D'; 
    } else { 
        grade = 'F'; 
    } 
 
    printf("Grade Secured: %c\n", grade); 
 
    switch (grade) { 
        case 'A': 
            printf("Remark: Excellent\n"); 
            break; 
        case 'B': 
            printf("Remark: Very Good\n"); 
            break; 
        case 'C': 
            printf("Remark: Good\n"); 
            break; 
        case 'D': 
            printf("Remark: Average\n"); 
            break; 
        case 'F': 
            printf("Remark: Fail\n"); 
            break; 
        default: 
            printf("Invalid grade!\n"); 
    } 
 
    return 0; 
} 

#include <stdio.h> 
int main() { 
    int n, sum = 0, i = 1; 
 
    printf("Enter a positive integer n: "); 
    scanf("%d", &n); 
 
    if (n <= 0) { 
        printf("Please enter a positive integer.\n"); 
        return 1; 
    } 
 
    while (i <= n) { 
        sum += i; 
        i++; 
    } 
 
    printf("Sum of first %d natural numbers = %d\n", n, sum); 
    return 0; 
} 

#include <stdio.h> 
int main() { 
    int number, originalNum, remainder, result = 0; 
 
    printf("Enter a three-digit integer: "); 
    scanf("%d", &number); 
 
    originalNum = number; 
 
    for (; originalNum != 0; originalNum /= 10) { 
        remainder = originalNum % 10; 
        result += remainder * remainder * remainder; 
    } 
 
    if (result == number) { 
        printf("%d is an Armstrong number.\n", number); 
    } else { 
        printf("%d is not an Armstrong number.\n", number); 
    } 
 
    return 0; 
} 
*/