#include <stdio.h>

#define BOYUT 5

void diziYazdir(int dizi[], int boyut);
void diziKareYazdir(int dizi[], int boyut);
void diziKupYazdir(int dizi[], int boyut);

int main() {
    int dizi[BOYUT] = {1, 2, 3, 4, 5};

    printf("Dizi elemanlari:\n");
    diziYazdir(dizi, BOYUT);

    printf("\nDizi elemanlarinin kareleri:\n");
    diziKareYazdir(dizi, BOYUT);

    printf("\nDizi elemanlarinin kupleri:\n");
    diziKupYazdir(dizi, BOYUT);

    printf("\n");

    return 0;
}

void diziYazdir(int dizi[], int boyut) {
    int i;

    for (i = 0; i < boyut; i++)
        printf("%d ", dizi[i]);
}

void diziKareYazdir(int dizi[], int boyut) {
    int i;

    for (i = 0; i < boyut; i++)
        printf("%d ", dizi[i] * dizi[i]);
}

void diziKupYazdir(int dizi[], int boyut) {
    int i;

    for (i = 0; i < boyut; i++)
        printf("%d ", dizi[i] * dizi[i] * dizi[i]);
}