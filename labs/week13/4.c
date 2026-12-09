#include <stdio.h>

int stringEsitMi(char s1[], char s2[]);

int main(void) {
    char s1[20], s2[20];

    printf("1. kelimeyi giriniz: ");
    scanf("%s", s1);

    printf("2. kelimeyi giriniz: ");
    scanf("%s", s2);

    if (stringEsitMi(s1, s2)) {
        printf("Stringler esit\n");
    } else {
        printf("Stringler esit degil\n");
    }

    return 0;
}

int stringEsitMi(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return 0;
        }
        i++;
    }
    return 1;
}