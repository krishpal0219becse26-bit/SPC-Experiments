/* #include<stdio.h>
int main()
{
    int N; //no of products
    float P; //no of price per product
    float C; //packaging cost
    float totalRevenue, finalRevenue;
    int T; //target sales 
    
    scanf("%d",&N);
    scanf("%f",&P);
    scanf("%f",&C);
    scanf("%d",&T);

    totalRevenue=N*P;

    finalRevenue= totalRevenue-C;


    printf("Total Sales Revenue: %.2f\n",totalRevenue);
    printf("Final revenue:%.2f\n",finalRevenue);

    printf("Target reached:%s\n",(N>=T)?"YES":"NO");
    printf("Revenue greater than 5000:%s\n",(finalRevenue>5000)?"YES":"NO");

    return 0;


}
*/

#include<stdio.h>
int main()
{
    int B,W,remaining_balance;
    int cond1,cond2,both_cond;

    scanf("%d %d",&B,&W);

    cond1=(B>=W);
    cond2=(W%100==0);
    both_cond= cond1 && cond2;
    remaining_balance=both_cond ?(B-W):B;

    printf("%d\n",cond1);
    printf("%d\n",cond2);
    printf("%d\n",both_cond);
    printf("%d\n",remaining_balance);

    return 0;

}