#include <stdio.h>

int main(void) {
    int sayi, kalan, ters = 0;

    printf("Bir sayı girin: ");
    scanf("%d", &sayi);

    while (sayi > 0) {
        kalan = sayi % 10;         // son basamağı al
        ters = ters * 10 + kalan;  // ters sayının sonuna ekle
        sayi = sayi / 10;          // son basamağı at
    }

    printf("Tersi: %d\n", ters);
    return 0;
}
