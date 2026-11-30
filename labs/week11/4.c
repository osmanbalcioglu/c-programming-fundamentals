#include <stdio.h>

#define BOYUT 10

void diziOku(int dizi[]);
int diziTopla(int dizi[]);
int diziCarp(int dizi[]);

int main(void) {
    int array[BOYUT];
    int toplam, carpim;

    diziOku(array);

    toplam = diziTopla(array);
    carpim = diziCarp(array);

    printf("\nToplam: %d", toplam);
    printf("\nCarpim: %d\n", carpim);

    return 0;
}

void diziOku(int dizi[]) {
    int i;

    printf("Dizi elemanlarini giriniz:\n");

    for (i = 0; i < BOYUT; i++) {
        printf("%d. elemani giriniz: ", i + 1);
        scanf("%d", &dizi[i]);
    }
}

int diziTopla(int dizi[]) {
    int i, toplam = 0;

    for (i = 0; i < BOYUT; i++)
        toplam += dizi[i];

    return toplam;
}

int diziCarp(int dizi[]) {
    int i, carpim = 1;

    for (i = 0; i < BOYUT; i++)
        carpim *= dizi[i];

    return carpim;
}