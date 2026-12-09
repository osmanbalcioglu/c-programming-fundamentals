#include <stdio.h>

int uzunlukBul(char kelime[]);
void tersYazdir(char kelime[], int uzunluk);

int main(void) {
    char kelime[20];
    int uzunluk;

    printf("Kelime giriniz: ");
    scanf("%s", kelime);

    uzunluk = uzunlukBul(kelime);

    printf("Ters hali: ");
    tersYazdir(kelime, uzunluk);
    printf("\n");

    return 0;
}

int uzunlukBul(char kelime[]) {
    int sayac = 0;
    while (kelime[sayac] != '\0') {
        sayac++;
    }
    return sayac;
}

void tersYazdir(char kelime[], int uzunluk) {
    int i;
    for (i = uzunluk - 1; i >= 0; i--) {
        printf("%c", kelime[i]);
    }
}