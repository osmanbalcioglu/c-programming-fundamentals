#include <stdio.h>

void insertionSort(int dizi[], int n);
void diziYazdir(int dizi[], int n);

int main(void) {
    int dizi[100];
    int n, i;

    printf("Kac elemanli dizi olsun? ");
    scanf("%d", &n);

    printf("Dizi elemanlarini giriniz:\n");
    for (i = 0; i < n; i++) {
        printf("%d. eleman: ", i + 1);
        scanf("%d", &dizi[i]);
    }

    printf("\nDizinin ilk hali:\n");
    diziYazdir(dizi, n);

    insertionSort(dizi, n);

    printf("\nSiralanmis dizi:\n");
    diziYazdir(dizi, n);

    return 0;
}

void diziYazdir(int dizi[], int n) {
    int i;

    for (i = 0; i < n; i++) {
        printf("%d ", dizi[i]);
    }
    printf("\n");
}

void insertionSort(int dizi[], int n) {
    int i, j, anahtar;

    for (i = 1; i < n; i++) {
        anahtar = dizi[i];
        j = i - 1;

        while (j >= 0 && dizi[j] > anahtar) {
            dizi[j + 1] = dizi[j];
            j--;
        }
        dizi[j + 1] = anahtar;
    }
}