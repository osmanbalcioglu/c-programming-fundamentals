#include <stdio.h>

#define BOYUT 6

int enBuyukBul(int dizi[], int boyut);

int main() {
    int dizi[BOYUT] = {55, 23, 78, 12, 90, 67};
    int max;

    max = enBuyukBul(dizi, BOYUT);

    printf("Dizinin en buyuk elemani: %d\n", max);

    return 0;
}

int enBuyukBul(int dizi[], int boyut) {
    int max = dizi[0];
    int i;

    for (i = 1; i < boyut; i++) {
        if (dizi[i] > max) {
            max = dizi[i];
        }
    }

    return max;
}