#include <stdio.h>

void selectionSort(int dizi[], int n);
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

    selectionSort(dizi, n);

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

void selectionSort(int dizi[], int n) {
    int i, j, minIndex, temp;

    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (dizi[j] < dizi[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            temp = dizi[i];
            dizi[i] = dizi[minIndex];
            dizi[minIndex] = temp;
        }
    }
}