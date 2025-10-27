#include <stdio.h>

int main() {
    int month;
    char *names[] = {"January","February","March","April","May","June",
                     "July","August","September","October","November","December"};

    scanf("%d", &month);
    printf("%s\n", names[month-1]);

    return 0;
}
