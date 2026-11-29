#include <stdio.h>

int main() {
    int secim;
    double sicaklik, s;

    printf("sicaklik turu seciniz:\n");
    printf("1) Celsius -> Fahrenheit\n");
    printf("2) Fahrenheit -> Celsius\n");
    printf("3) Celsius -> Kelvin\n");
    scanf("%d", &secim);

    switch (secim) {
    case 1:
        printf("seciminiz: %d\n", secim);
        printf("sicaklik degerini giriniz:\n");
        scanf("%lf", &sicaklik);
        if (sicaklik < -273.15) {
            printf("sicaklik -273.15 derecenin alti olamaz\n");
        } else {
            s = sicaklik * 9 / 5 + 32;
            printf("%.2f C = %.2f F\n", sicaklik, s);
        }
        break;

    case 2:
        printf("seciminiz: %d\n", secim);
        printf("fahrenheit degerini giriniz:\n");
        scanf("%lf", &sicaklik);
        if (sicaklik < -459.67) {
            printf("sicaklik -459.67 fahrenheit altinda olamaz\n");
        } else {
            s = (sicaklik - 32) * 5 / 9;
            printf("%.2f F = %.2f C\n", sicaklik, s);
        }
        break;

    case 3:
        printf("seciminiz: %d\n", secim);
        printf("sicaklik degerini giriniz:\n");
        scanf("%lf", &sicaklik);
        if (sicaklik < -273.15) {
            printf("sicaklik -273.15 derecenin alti olamaz\n");
        } else {
            s = sicaklik + 273.15;
            printf("%.2f C = %.2f K\n", sicaklik, s);
        }
        break;

    default:
        printf("hatali giris\n");
        break;
    }

    return 0;
}