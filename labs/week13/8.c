#include <stdio.h>
#include <string.h>

int buyukKucukHarfDurumu(char dizgi[]) {
    int i;
    int buyukHarfSayisi = 0;
    int kucukHarfSayisi = 0;

    for (i = 0; dizgi[i] != '\0'; i++) {
        if (dizgi[i] >= 'A' && dizgi[i] <= 'Z') {
            buyukHarfSayisi++;
        } else if (dizgi[i] >= 'a' && dizgi[i] <= 'z') {
            kucukHarfSayisi++;
        }
    }

    if (buyukHarfSayisi == kucukHarfSayisi) {
        return 0;
    } else if (buyukHarfSayisi > kucukHarfSayisi) {
        return 1;
    } else {
        return -1;
    }
}

int main(void) {
    char dizgi[100];
    int sonuc;

    printf("Bir dizgi girin: ");
    fgets(dizgi, sizeof(dizgi), stdin);
    dizgi[strcspn(dizgi, "\n")] = '\0';

    sonuc = buyukKucukHarfDurumu(dizgi);
    printf("Sonuc: %d\n", sonuc);

    return 0;
}