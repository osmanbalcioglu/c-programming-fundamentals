#include <stdio.h>
#include <ctype.h>

void karakterSay(char *str, int *harfler, int *rakamlar, int *ozeller) {
    *harfler = 0;
    *rakamlar = 0;
    *ozeller = 0;

    while (*str != '\0') {
        if (*str == '\n') {
            str++;
            continue;
        }

        if (isalpha((unsigned char)*str)) {
            (*harfler)++;
        } else if (isdigit((unsigned char)*str)) {
            (*rakamlar)++;
        } else {
            (*ozeller)++;
        }
        str++;
    }
}

int main(void) {
    char string[100];
    int harf, rakam, ozel;

    printf("Bir string giriniz: ");
    fgets(string, sizeof(string), stdin);

    karakterSay(string, &harf, &rakam, &ozel);

    printf("harf karakter sayisi: %d\n", harf);
    printf("rakam karakter sayisi: %d\n", rakam);
    printf("ozel karakter sayisi: %d\n", ozel);

    return 0;
}