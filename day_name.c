// 1-7 arası sayıdan gün adını yazar, hafta içi / hafta sonu bilgisi verir.
// Konular: switch, default, bilinçli fall-through
#include <stdio.h>

int main(void) {
    int gun;

    printf("Gün numarasını girin (1-7): ");
    scanf("%d", &gun);

    switch (gun) {
        case 1:
            printf("Pazartesi\n");
            break;
        case 2:
            printf("Salı\n");
            break;
        case 3:
            printf("Çarşamba\n");
            break;
        case 4:
            printf("Perşembe\n");
            break;
        case 5:
            printf("Cuma\n");
            break;
        case 6:
            printf("Cumartesi\n");
            break;
        case 7:
            printf("Pazar\n");
            break;
        default:
            printf("Geçersiz gün!\n");
    }

    // Bonus: alt alta case'ler aynı kodu paylaşır
    switch (gun) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            printf("Hafta içi\n");
            break;
        case 6:
        case 7:
            printf("Hafta sonu\n");
            break;
    }

    return 0;
}
