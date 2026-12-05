#include <stdio.h>

int main(void) {
    int secim = -1;
    int bakiye = 100;

    do {
        printf("\n--- MENÜ ---\n");
        printf("1) Bakiye göster\n");
        printf("2) 50 TL yatır\n");
        printf("3) 30 TL çek\n");
        printf("0) Çıkış\n");
        printf("Seçiminiz: ");

        if (scanf("%d", &secim) != 1) {
            printf("Hatalı seçim!\n");
            while (getchar() != '\n');   // yanlış girişi temizle
            secim = -1;                  // döngüden çıkmasın
            continue;
        }

        switch (secim) {
            case 1:
                printf("Bakiyeniz: %d TL\n", bakiye);
                break;
            case 2:
                bakiye += 50;
                printf("Yatırıldı. Yeni bakiye: %d TL\n", bakiye);
                break;
            case 3:
                if (bakiye >= 30) {
                    bakiye -= 30;
                    printf("Çekildi. Yeni bakiye: %d TL\n", bakiye);
                } else {
                    printf("Yetersiz bakiye!\n");
                }
                break;
            case 0:
                printf("Güle güle!\n");
                break;
            default:
                printf("Hatalı seçim!\n");
        }
    } while (secim != 0);

    return 0;
}
