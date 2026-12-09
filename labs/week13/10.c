#include <stdio.h>
#include <ctype.h>

void harfDonustur(char str[]) {
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        if (isupper((unsigned char)str[i])) {
            str[i] = (char)tolower((unsigned char)str[i]);
        } else if (islower((unsigned char)str[i])) {
            str[i] = (char)toupper((unsigned char)str[i]);
        }
    }
}

int main(void) {
    char str[100];

    printf("Metni giriniz: ");
    fgets(str, sizeof(str), stdin);

    harfDonustur(str);

    printf("Donusturulmus metin: %s", str);
    return 0;
}