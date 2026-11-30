#include <stdio.h>

void swapNumbers(int *x, int *y, int *z);

int main() {
    int e1, e2, e3;

    printf("Elemanlari degistirmek icin referansla cagri (kaynak parametresi - call by reference)\n");
    printf("Test Verileri\n");
    printf("----------------------------------------\n");

    printf("1. elemani giriniz: ");
    scanf("%d", &e1);

    printf("2. elemani giriniz: ");
    scanf("%d", &e2);

    printf("3. elemani giriniz: ");
    scanf("%d", &e3);

    printf("\nDegistirmeden onceki degerler sunlardir:\n");
    printf("----------------------------------------\n");

    printf("eleman 1 = %d\neleman 2 = %d\neleman 3 = %d\n", e1, e2, e3);

    swapNumbers(&e1, &e2, &e3);

    printf("\nDegistirdikten sonraki degerler sunlardir:\n");
    printf("----------------------------------------\n");

    printf("eleman 1 = %d\neleman 2 = %d\neleman 3 = %d\n\n", e1, e2, e3);

    return 0;
}

void swapNumbers(int *x, int *y, int *z) {
    int tmp;

    tmp = *y;
    *y = *x;
    *x = *z;
    *z = tmp;
}