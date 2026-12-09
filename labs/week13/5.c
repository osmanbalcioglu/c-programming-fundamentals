#include <stdio.h>
#include <string.h>

int main(void) {
    char cumle[256];
    char kelime[50];
    char *bulunan;
    int pozisyon;

    printf("Bir cumle giriniz: ");
    fgets(cumle, sizeof(cumle), stdin);
    cumle[strcspn(cumle, "\n")] = '\0';

    printf("Bir kelime giriniz: ");
    scanf("%49s", kelime);

    bulunan = strstr(cumle, kelime);

    if (bulunan != NULL) {
        pozisyon = (int)(bulunan - cumle) + 1;
        printf("%s kelimesi cumle icinde %d. karakterde basliyor.\n", kelime, pozisyon);
    } else {
        printf("%s kelimesi cumle icinde bulunamadi.\n", kelime);
    }

    return 0;
}