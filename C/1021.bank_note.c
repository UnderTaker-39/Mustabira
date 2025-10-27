#include <stdio.h>
int main() {
    double N;
    scanf("%lf", &N);
    int notes, coins;
    int amount = (int)(N * 100 + 0.5);
    printf("NOTAS:\n");
    int note_values[] = {10000, 5000, 2000, 1000, 500, 200};
    for (int i = 0; i < 6; i++) {
        notes = amount / note_values[i];
        amount %= note_values[i];
        printf("%d nota(s) de R$ %.2f\n", notes, note_values[i] / 100.0);
    }
    printf("MOEDAS:\n");
    int coin_values[] = {100, 50, 25, 10, 5, 1};
    for (int i = 0; i < 6; i++)
    {    coins = amount / coin_values[i];
        amount %= coin_values[i];
        printf("%d moeda(s) de R$ %.2f\n", coins, coin_values[i] / 100.0);
    }
    return 0;
}
