#include <stdio.h>

#define BOYUT 5

void diziYazdir(int dizi[]);
void diziTersCevir(int dizi[]);

int main(void) {
    int array[BOYUT] = {10, 20, 30, 40, 50};

    printf("Orijinal Dizi: ");
    diziYazdir(array);

    diziTersCevir(array);

    printf("\nTers Cevrilmis Dizi: ");
    diziYazdir(array);

    return 0;
}

void diziYazdir(int dizi[]) {
    int i;

    for (i = 0; i < BOYUT; i++)
        printf("%d ", dizi[i]);
}

void diziTersCevir(int dizi[]) {
    int i, temp;

    for (i = 0; i < BOYUT - 1 - i; i++) {
        temp = dizi[i];
        dizi[i] = dizi[BOYUT - 1 - i];
        dizi[BOYUT - 1 - i] = temp;
    }
}