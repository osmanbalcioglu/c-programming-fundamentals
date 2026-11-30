#include <stdio.h>

void kareHesapla(int *n);

int main(void) {
    int sayi;

    printf("Bir sayi giriniz:\n");
    scanf("%d", &sayi);

    int *ptr;
    ptr = &sayi;

    printf("Mainde sayi: %d\n", sayi);

    kareHesapla(ptr);

    printf("Mainde sayi: %d\n", sayi);

    return 0;
}

void kareHesapla(int *n) {
    *n = (*n) * (*n);

    printf("Fonksiyonda sayi: %d\n", *n);
}