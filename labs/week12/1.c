#include <stdio.h>

#define BOYUT 5

float indirimHesapla(float fiyat);
float toplamHesapla(float fiyatlar[]);

int main(void) {
    float urun_fiyatlar[BOYUT];
    float indirimliFiyat, toplam;
    int i;

    for (i = 0; i < BOYUT; i++) {
        printf("%d. urunun fiyatini giriniz: ", i + 1);
        scanf("%f", &urun_fiyatlar[i]);
    }

    indirimliFiyat = indirimHesapla(urun_fiyatlar[2]);
    toplam = toplamHesapla(urun_fiyatlar);

    printf("\n3. urunun indirimli fiyati: %.2f TL\n", indirimliFiyat);
    printf("Toplam alisveris tutari: %.2f TL\n", toplam);

    return 0;
}

float indirimHesapla(float fiyat) {
    return fiyat - (fiyat * 0.10f);
}

float toplamHesapla(float fiyatlar[]) {
    int i;
    float toplam = 0.0f;

    for (i = 0; i < BOYUT; i++) {
        toplam += fiyatlar[i];
    }

    return toplam;
}