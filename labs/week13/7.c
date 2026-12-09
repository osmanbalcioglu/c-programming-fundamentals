#include <stdio.h>
#include <string.h>

void bosluklariKaldir(char dizgi[]) {
    int i, j = 0;
    char temizlenmisDizgi[100];

    for (i = 0; dizgi[i] != '\0'; i++) {
        if (dizgi[i] != ' ') {
            temizlenmisDizgi[j] = dizgi[i];
            j++;
        }
    }
    temizlenmisDizgi[j] = '\0';

    printf("Bosluklari kaldirilmis dizgi: %s\n", temizlenmisDizgi);
}

int main(void) {
    char dizgi[100];

    printf("Bir dizgi girin: ");
    fgets(dizgi, sizeof(dizgi), stdin);
    dizgi[strcspn(dizgi, "\n")] = '\0';

    bosluklariKaldir(dizgi);
    return 0;
}