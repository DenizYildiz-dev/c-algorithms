#include <stdio.h>

int main(void) {
    int i, a;

    printf("--- while ---\n");
    i = 0;
    while (i < 5) {
        printf("%d. Merhaba\n", i);
        i = i + 1;
    }

    printf("\n--- while (a++ önce, printf sonra) ---\n");
    a = 10;
    while (a < 20) {
        a++;
        printf("a değeri: %d\n", a);   // 11'den 20'ye kadar
    }

    printf("\n--- for ---\n");
    for (i = 10; i < 12; i++) {
        printf("%d. Merhaba\n", i);
    }

    printf("\n--- do-while ---\n");
    a = 10;
    do {
        printf("value of a: %d\n", a);
        a = a + 1;
    } while (a < 15);

    printf("\n--- break ---\n");
    a = 10;
    while (a < 20) {
        printf("a değeri: %d\n", a);
        a++;
        if (a > 15) {
            break;                      // döngüyü tamamen bitirir
        }
    }

    printf("\n--- continue ---\n");
    a = 10;
    do {
        if (a == 15) {
            a = a + 1;
            continue;                   // 15'i atla
        }
        printf("a değeri: %d\n", a);
        a++;
    } while (a < 20);

    return 0;
}
