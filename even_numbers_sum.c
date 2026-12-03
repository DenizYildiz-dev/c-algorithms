#include <stdio.h>

int main(void) {
    int n, i, toplam = 0;

    do {
        printf("1-20 arası bir sayı girin: ");
        scanf("%d", &n);
    } while (n < 1 || n > 20);

    for (i = 1; i <= n; i++) {
        if (i % 2 != 0)
            continue;
        printf("%d ", i);
        toplam += i;
    }

    printf("\nToplam: %d\n", toplam);
    return 0;
}
