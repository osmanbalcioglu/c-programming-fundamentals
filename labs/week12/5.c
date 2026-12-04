#include <stdio.h>

void diziyi_isle(int *dizi, int boyut);
void diziyiYazdir(int dizi[], int boyut);

int main(void) {
    int sayilar[6] = {3, 4, 7, 8, 10, 5};

    printf("Dizinin fonksiyona gitmeden onceki durumu:\n");
    diziyiYazdir(sayilar, 6);

    diziyi_isle(sayilar, 6);

    printf("\nDizinin fonksiyona gittikten sonraki durumu:\n");
    diziyiYazdir(sayilar, 6);

    return 0;
}

void diziyi_isle(int *dizi, int boyut) {
    int i;

    for (i = 0; i < boyut; i++) {
        if (*(dizi + i) % 2 == 0) {
            *(dizi + i) = *(dizi + i) * 2;
        }
    }
}

void diziyiYazdir(int dizi[], int boyut) {
    int i;

    for (i = 0; i < boyut; i++) {
        printf("sayilar[%d] = %d\n", i, dizi[i]);
    }
}