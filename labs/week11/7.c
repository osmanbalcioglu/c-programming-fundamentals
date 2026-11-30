#include <stdio.h>

void isaret_degistir(int *ptr) {
    *(ptr + 0) = *(ptr + 0) * -1;
    *(ptr + 1) = *(ptr + 1) * -1;
    *(ptr + 2) = *(ptr + 2) * -1;
    *(ptr + 3) = *(ptr + 3) * -1;
    *(ptr + 4) = *(ptr + 4) * -1;
}

int main() {
    int sayilar[5] = {10, -20, 30, 40, 50};
    int i;

    printf("Dizinin fonksiyona gitmeden onceki hali:\n");

    for (i = 0; i < 5; i++)
        printf("sayilar[%d] = %d\n", i, sayilar[i]);

    isaret_degistir(sayilar);

    printf("\nDizinin fonksiyona gittikten sonraki hali:\n");

    for (i = 0; i < 5; i++)
        printf("sayilar[%d] = %d\n", i, sayilar[i]);

    return 0;
}