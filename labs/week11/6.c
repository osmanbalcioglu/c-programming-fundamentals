#include <stdio.h>

#define BOYUT 5

void dizi_isle(int *tamsayilar);
void dizi_yazdir(int dizi[]);

int main(void) {
    int sayilar[BOYUT] = {1, 2, 3, 4, 5};

    printf("Dizinin fonksiyona gitmeden onceki durumu:\n");
    dizi_yazdir(sayilar);

    dizi_isle(sayilar);

    printf("\nDizinin fonksiyona gittikten sonraki durumu:\n");
    dizi_yazdir(sayilar);

    printf("\nDizinin maindeki sonraki durumu:\n");

    int a;

    for (a = 0; a < BOYUT; a++)
        printf("sayilar[%d]: %d\n", a, sayilar[a]);

    return 0;
}

void dizi_isle(int *tamsayilar) {
    int i;

    for (i = 0; i < BOYUT; i++)
        *(tamsayilar + i) = *(tamsayilar + i) * 2;
}

void dizi_yazdir(int dizi[]) {
    int a;

    for (a = 0; a < BOYUT; a++)
        printf("sayilar[%d]: %d\n", a, dizi[a]);
}