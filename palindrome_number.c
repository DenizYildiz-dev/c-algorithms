#include <stdio.h>

int main() {
    int sayi, ilk_sayi;

    while (1) {
        printf("sayi giriniz (cikis icin 0 yaziniz):\n");
        scanf("%d", &sayi);

        if (sayi == 0) {
            break;
        }

        if (sayi < 0) {
            printf("negatif sayi girmeyiniz\n");
            continue;
        }

        ilk_sayi = sayi;
        int basamak = 0, rakamlar = 0, ters = 0;

        while (sayi > 0) {
            rakamlar += sayi % 10;
            ters = ters * 10 + (sayi % 10);
            sayi /= 10;
            basamak++;
        }

        printf("rakamlar toplami: %d\n", rakamlar);
        printf("basamak sayisi: %d\n", basamak);
        printf("tersi: %d\n", ters);

        if (ters == ilk_sayi) {
            printf("palindrom\n");
        } else {
            printf("palindrom degil\n");
        }
    }

    return 0;
}