#include <stdio.h>

void matrisDoldur(int matris[3][3]);
void matrisYazdir(int matris[3][3]);
int matrisTopla(int matris[3][3]);
long long matrisCarp(int matris[3][3]);

int main(void) {
    int iki_boyutlu_dizi[3][3];
    int toplam;
    long long carpim;

    matrisDoldur(iki_boyutlu_dizi);
    matrisYazdir(iki_boyutlu_dizi);
    toplam = matrisTopla(iki_boyutlu_dizi);
    carpim = matrisCarp(iki_boyutlu_dizi);

    printf("\nMatris elemanlari toplami = %d\n", toplam);
    printf("Matris elemanlari carpimi = %lld\n", carpim);

    return 0;
}

void matrisDoldur(int matris[3][3]) {
    int i, j;

    printf("Lutfen matris elemanlarini giriniz\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d.satir %d.sutun: ", i + 1, j + 1);
            scanf("%d", &matris[i][j]);
        }
    }
}

void matrisYazdir(int matris[3][3]) {
    int i, j;

    printf("\nMatris elemanlari\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%4d", matris[i][j]);
        }
        printf("\n");
    }
}

int matrisTopla(int matris[3][3]) {
    int i, j, toplam = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            toplam += matris[i][j];
        }
    }

    return toplam;
}

long long matrisCarp(int matris[3][3]) {
    int i, j;
    long long carpim = 1;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            carpim *= matris[i][j];
        }
    }

    return carpim;
}