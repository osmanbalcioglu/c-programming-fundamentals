#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define BOYUT 10

void diziDoldur(int dizi[]);
void diziYazdir(int dizi[]);

int main(void) {
    int sayilar[BOYUT];

    srand(time(NULL));

    diziDoldur(sayilar);
    diziYazdir(sayilar);

    return 0;
}

void diziDoldur(int dizi[]) {
    int i;

    for (i = 0; i < BOYUT; i++)
        dizi[i] = rand() % 10;
}

void diziYazdir(int dizi[]) {
    int i;

    for (i = 0; i < BOYUT; i++)
        printf("%d ", dizi[i]);
}