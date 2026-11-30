// Hesap makinesi: "12 * 4" gibi bir işlem alıp sonucu yazar.
// Konular: double, scanf, switch-case, sıfıra bölme kontrolü
#include <stdio.h>

int main(void) {
    double a, b;
    char islem;

    printf("İşlem girin (örnek: 12 * 4): ");
    if (scanf("%lf %c %lf", &a, &islem, &b) != 3) {
        printf("Geçersiz giriş!\n");
        return 1;
    }
    printf("\n");

    switch (islem) {
        case '+':
            printf("%.2f + %.2f = %.2f\n", a, b, a + b);
            break;
        case '-':
            printf("%.2f - %.2f = %.2f\n", a, b, a - b);
            break;
        case '*':
            printf("%.2f * %.2f = %.2f\n", a, b, a * b);
            break;
        case '/':
            if (b == 0)
                printf("Sifira bölünemez!\n");
            else
                printf("%.2f / %.2f = %.2f\n", a, b, a / b);
            break;
        default:
            printf("Bilinmeyen işlem: %c\n", islem);
    }

    return 0;
}
