#include <stdio.h>

void buyukHarfeCevir(char kelime[]);

int main(void) {
    char kelime[30];
    int i = 0;

    printf("Kelime giriniz: ");
    scanf("%s", kelime);

    buyukHarfeCevir(kelime);

    printf("Buyuk harf hali: %s\n", kelime);
    return 0;
}

void buyukHarfeCevir(char kelime[]) {
    int i;
    for (i = 0; kelime[i] != '\0'; i++) {
        if (kelime[i] >= 'a' && kelime[i] <= 'z') {
            kelime[i] = kelime[i] - ('a' - 'A');
        }
    }
}