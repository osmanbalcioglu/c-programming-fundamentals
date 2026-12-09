#include <stdio.h>
#include <string.h>

void tersCevir(char dizi[], char dizi2[]) {
    int i;
    int uzunluk = (int)strlen(dizi);

    for (i = 0; i < uzunluk; i++) {
        strncpy(&dizi2[i], &dizi[uzunluk - i - 1], 1);
    }
    dizi2[uzunluk] = '\0';
}

int main(void) {
    char str[100], tersStr[100];

    printf("Bir dizgi girin: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    tersCevir(str, tersStr);

    printf("Tersi: %s\n\n\n", tersStr);

    if (strcmp(str, tersStr) > 0) {
        printf("%s alfabetik olarak sonra gelir \n%s dan\n", str, tersStr);
    } else if (strcmp(str, tersStr) == 0) {
        printf("%s = %s\n", str, tersStr);
    } else {
        printf("%s alfabetik olarak once gelir \n%s den\n", str, tersStr);
    }

    return 0;
}