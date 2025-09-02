#include <stdio.h>
int main() {
    int product1,unit1,product2,unit2;
    double price1,price2,total;
    scanf("%d%d%lf",&product1,&unit1,&price1);
    scanf("%d%d%lf",&product2,&unit2,&price2);
    total = (unit1 * price1) + (unit2 * price2);
    printf("VALOR A PAGAR: R$ %.2lf\n", total);

    return 0;
}

