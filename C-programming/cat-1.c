#include<stdio.h>
int main()
/*{
    int a, b, c, d;
    int decimal;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    
    decimal = (a*8) + (b*4) + (c*2) + (d*1);
    
    printf("%d",decimal);
    
    return 0;
}*/
{
    int years, days, week, remaining_days;
    
    scanf("%d", &days);
    
    years = days / 365; // remainder 
    days = days % 365; //  qoutionet
     
    week = days / 7;
    
    remaining_days = days % 7;
    
    printf("%d %d %d", years, week, remaining_days);

        return 0;
}
