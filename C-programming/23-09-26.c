/*#include <stdio.h>
int main()
{
    char ch;

    printf("Enter a character");
    scanf("%c",&ch);

    if(ch>='A' && ch<='Z')
      printf("It is a uppercase alphabet");

      else if(ch>='a' && ch<='z')
      printf("It is a lowercase alphabet");

      else if(ch>='0' && ch<='9')
      printf("Digit");

      else 
      printf("Special Character");

      return 0;
}*/

#include <stdio.h>
int main()
{
    int unit;
    float bill;

    printf("Enter units");
    scanf("%d",&unit);

    if (unit <= 100)
        bill = unit * 2;

    else if (unit <= 300)
        bill = (100 * 2) + (unit - 100) * 3;

    else if (unit <= 600)
        bill = (100 * 2) + (200 * 3) + (unit - 300) * 5;

    else
        bill = (100 * 2) + (200 * 3) + (300 * 5) + (unit - 600) * 8;

    printf("Electricity Bill = Rs %.2f", bill);

    return 0;
}