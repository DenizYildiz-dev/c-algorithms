#include <stdio.h>

int main(void) {
    int puan = 0, toplam = 0, sayac = 0;
    double ortalama;

    while (sayac < 5) {
        printf("%d. notu girin: ", sayac + 1);

        if (scanf("%d", &puan) != 1) {
            printf("Geçersiz not!\n");
            while (getchar() != '\n');
            continue;
        }

        if (puan < 0 || puan > 100) {
            printf("Geçersiz not!\n");
            continue;
        }

        if (puan >= 90)
            printf("Harf notu: A\n");
        else if (puan >= 80)
            printf("Harf notu: B\n");
        else if (puan >= 70)
            printf("Harf notu: C\n");
        else if (puan >= 60)
            printf("Harf notu: D\n");
        else
            printf("Harf notu: F\n");

        toplam += puan;
        sayac++;
    }

    ortalama = toplam / 5.0;
    printf("Ortalama: %.2f\n", ortalama);

    return 0;
}
