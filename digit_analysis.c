#include <stdio.h>

int main(void) {
    int sayi, orijinal;
    int basamak, rakamlar, ters, kalan;
    int gecerli = 0, palSayisi = 0;

    while (1) {
        printf("Sayi (çikis için 0): ");
        scanf("%d", &sayi);

        if (sayi == 0)
            break;

        if (sayi < 0) {
            printf("Geçersiz sayi!\n");
            continue;
        }

        orijinal = sayi;
        basamak = 0;
        rakamlar = 0;
        ters = 0;

        while (sayi > 0) {
            kalan = sayi % 10;
            rakamlar += kalan;
            ters = ters * 10 + kalan;
            sayi = sayi / 10;
            basamak++;
        }

        printf("Basamak sayisi: %d\n", basamak);
        printf("Rakamlar toplami: %d\n", rakamlar);
        printf("Tersi: %d\n", ters);

        gecerli++;
        if (ters == orijinal) {
            printf("Palindrom\n");
            palSayisi++;
        } else {
            printf("Palindrom değil\n");
        }
    }

    printf("Geçerli sayi: %d\n", gecerli);
    printf("Palindrom sayisi: %d\n", palSayisi);

    return 0;
}
