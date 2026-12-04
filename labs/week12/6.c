#include <stdio.h>

void bubbleSort(int dizi[], int n);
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

    bubbleSort(dizi, n);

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

void bubbleSort(int dizi[], int n) {
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (dizi[j] > dizi[j + 1]) {
                temp = dizi[j];
                dizi[j] = dizi[j + 1];
                dizi[j + 1] = temp;
            }
        }
    }
}