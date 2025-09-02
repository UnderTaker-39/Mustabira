#include<stdio.h>
int main()
{
    char name[100];
    double salary,sale,TOTAL;

    scanf("%s",name);
    scanf("%lf",&salary);
    scanf("%lf",&sale);

    TOTAL =salary+(sale * 0.15);

    printf("TOTAL = R$ %.2lf\n",TOTAL);
    return 0;
}
