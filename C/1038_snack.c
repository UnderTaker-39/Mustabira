#include <stdio.h>
int main() {
    int code, qty;
    double price, total;
    if (scanf("%d %d", &code, &qty) != 2) return 0;
    switch (code) {
        case 1: price = 4.00; break;
        case 2: price = 4.50; break;
        case 3: price = 5.00; break;
        case 4: price = 2.00; break;
        case 5: price = 1.50; break;
        default: price = 0.0; break;
    }
    total = price * qty;
    printf("Total: R$ %.2f\n", total);
    return 0;
}
