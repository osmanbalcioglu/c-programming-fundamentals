#include <stdio.h>
#include <string.h>

void isimTekrarla(char isim[], char sonuc[]) {
    int uzunluk = (int)strlen(isim);
    int indeks = 0;
    int i, j;

    for (i = 0; i < uzunluk; i++) {
        for (j = 0; j <= i; j++) {
            sonuc[indeks] = isim[j];
            indeks++;
        }
    }
    sonuc[indeks] = '\0';
}

int main(void) {
    char isim[20], sonuc[200];

    printf("Bir isim giriniz: ");
    scanf("%19s", isim);

    isimTekrarla(isim, sonuc);
    printf("Tekrarlayan isim: %s\n", sonuc);

    return 0;
}