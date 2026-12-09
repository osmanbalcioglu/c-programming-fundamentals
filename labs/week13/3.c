#include <stdio.h>

int sesliHarfSay(char kelime[]);

int main(void) {
    char kelime[30];
    int sonuc;

    printf("Kelime giriniz: ");
    scanf("%s", kelime);

    sonuc = sesliHarfSay(kelime);
    printf("Sesli harf sayisi: %d\n", sonuc);

    return 0;
}

int sesliHarfSay(char kelime[]) {
    int i, sayac = 0;
    for (i = 0; kelime[i] != '\0'; i++) {
        if (kelime[i] == 'a' || kelime[i] == 'e' || kelime[i] == 'i' ||
            kelime[i] == 'o' || kelime[i] == 'u' ||
            kelime[i] == 'A' || kelime[i] == 'E' || kelime[i] == 'I' ||
            kelime[i] == 'O' || kelime[i] == 'U') {
            sayac++;
        }
    }
    return sayac;
}