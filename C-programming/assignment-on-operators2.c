/*#include<stdio.h> 



int main() 

{ 

printf("%zu bytes\n", sizeof(int)); 

printf("%zu bytes\n", sizeof(float)); 

printf("%zu bytes\n", sizeof(char)); 

return 0; 

}*/
/*#include<stdio.h> 

int main() 

{ 

 int i; 

 float f; 

 char character; 

 printf("enter int "); 

 scanf("%d",&i); 

 printf("enter float "); 

 scanf("%f",&f); 

 printf("enter char "); 
 scanf(" %c",&character); 

 printf("======================\n"); 

 printf("ENTERED VALUES\n"); 

 printf("Int : %d\n",i); 

 printf("Float :%.2f\n",f); 

 printf("Char :%c\n",character); 

 return 0; 

}*/


/*#include<stdio.h> 
int main() 

 { 
    int a; 
float b; 
float sum; 
scanf("%d",&a); 
scanf("%f",&b); 
sum=a+b; 
printf("Sum : %.2f\n",sum); 
return 0; 
}*/
/*#include <stdio.h> 

int main()  

{ 

 float r, area; 

 const float PI = 3.141; 

 printf("enter radius: "); 

 scanf("%f", &r); 

 area = PI * r * r; 

 printf("Area : %.5f\n", area); 

 return 0; 

}*/

/*#include <stdio.h> 

int main()  

{ 

 double r, area; 

 const double PI = 3.14159; 

 printf("enter radius: "); 

 scanf("%lf", &r); // Use %lf for double input 

 area = PI * r * r; 

 printf("Area : %.5lf\n", area);  

 return 0; 

}*/

/*#include<stdio.h> 

int main() 

{ 

 char ch; 

 printf("Enter a character:"); 

 scanf("%c",&ch); 

 printf("Character:\n"); 

 printf("ASCII value:%d",ch); 

 return 0; 

}*/
/*#include<stdio.h> 

int main() 

{ 

 float num1,num2,num3,total,avg; 

 printf("Enter num1:"); 

 scanf("%f",&num1); 

 printf("Enter num2:"); 

 scanf("%f",&num2); 

 printf("Enter num3:"); 

 scanf("%f",&num3); 

 total=num1+num2+num3; 

 avg=total/3; 

 printf("Avg is :%.5f",avg); 

 return 0; 

}*/
/*#include<stdio.h> 

int main() 

{ 

 int roll_no; 

 char name[30]; 

 float percentage; 

//input sec 

 printf("Enter name: "); 

 scanf("%s", name); 

 printf("Enter roll_no: "); 

 scanf("%d", &roll_no); 

 printf("Enter percentage: "); 

 scanf("%f", &percentage); 

//output 

 printf("======STUDENT DETAILS======\n"); 

 printf("Name:%s\n",name); 

 printf("Roll no:%d\n",roll_no); 

 printf("Percentage:%.2f\n",percentage); 

 return 0; 

}*/
/*#include<stdio.h> 


int main() 

{ 

float a; 

int b; 

printf("enter decimal num: "); 

scanf("%f",&a); 

b=(int)a; 

printf("Float value: %.2f\n",a); 

printf("Integer value: %d",b); 

return 0; 

}*/





