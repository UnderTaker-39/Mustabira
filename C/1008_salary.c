#include<stdio.h>
int main()
{
    int num,hour;
    float pay,SALARY;
    scanf("%d%d",&num,&hour);
    scanf("%f",&pay);
    SALARY=hour*pay;
    printf("NUMBER = %d\n",num);
    printf("SALARY = U$ %.2f\n",SALARY);
    return 0;
}
