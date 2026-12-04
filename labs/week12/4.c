#include <stdio.h>

void matrisDoldur(int matris[10][10], int satir, int sutun);
void matrisYazdir(int matris[10][10], int satir, int sutun);
void kosegenYazdir(int matris[10][10], int satir, int sutun);

int main(void) {
    int iki_boyutlu_dizi[10][10];
    int matris_satir, matris_sutun;

    printf("Satir sayisini giriniz: ");
    scanf("%d", &matris_satir);
    printf("Sutun sayisini giriniz: ");
    scanf("%d", &matris_sutun);

    matrisDoldur(iki_boyutlu_dizi, matris_satir, matris_sutun);
    matrisYazdir(iki_boyutlu_dizi, matris_satir, matris_sutun);
    kosegenYazdir(iki_boyutlu_dizi, matris_satir, matris_sutun);

    return 0;
}

void matrisDoldur(int matris[10][10], int satir, int sutun) {
    int i, j;

    printf("\nMatris elemanlarini giriniz:\n");
    for (i = 0; i < satir; i++) {
        for (j = 0; j < sutun; j++) {
            printf("[%d,%d] elemani giriniz: ", i + 1, j + 1);
            scanf("%d", &matris[i][j]);
        }
    }
}

void matrisYazdir(int matris[10][10], int satir, int sutun) {
    int i, j;

    printf("\nGirilen Matris:\n");
    for (i = 0; i < satir; i++) {
        for (j = 0; j < sutun; j++) {
            printf("%4d", matris[i][j]);
        }
        printf("\n");
    }
}

void kosegenYazdir(int matris[10][10], int satir, int sutun) {
    int i, j;

    if (satir != sutun) {
        printf("\nMatris kare matris degildir.\n");
        return;
    }

    printf("\nKosegen elemanlar:\n");
    for (i = 0; i < satir; i++) {
        for (j = 0; j < sutun; j++) {
            if (i == j) {
                printf("%4d", matris[i][j]);
            } else {
                printf("    ");
            }
        }
        printf("\n");
    }
}