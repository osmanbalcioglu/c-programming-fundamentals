#include <stdio.h>

#define BOYUT 3

void diziOku(double dizi[], int boyut);
double ortalamaHesapla(double dizi[], int boyut);

int main() {
    double sayilar[BOYUT];
    double ortalama;

    diziOku(sayilar, BOYUT);

    ortalama = ortalamaHesapla(sayilar, BOYUT);

    printf("Ortalama: %f\n", ortalama);

    return 0;
}

void diziOku(double dizi[], int boyut) {
    int i;

    printf("%d sayi giriniz:\n", boyut);

    for (i = 0; i < boyut; i++) {
        printf("%d. sayi: ", i + 1);
        scanf("%lf", &dizi[i]);
    }
}

double ortalamaHesapla(double dizi[], int boyut) {
    double toplam = 0;
    int i;

    for (i = 0; i < boyut; i++)
        toplam += dizi[i];

    return toplam / boyut;
}