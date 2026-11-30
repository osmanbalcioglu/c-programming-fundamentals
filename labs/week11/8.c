#include <stdio.h>

int main() {
    int gunlukHedef = 1000;
    int satis;
    int *ptrHedef = &gunlukHedef;

    printf("gunlukHedef: %17d\n", gunlukHedef);
    printf("*ptrHedef: %19d\n", *ptrHedef);

    printf("Gunluk hedefin adresi:    %p\n", (void *)&gunlukHedef);
    printf("ptrHedefin tuttugu adres: %p\n", (void *)ptrHedef);
    printf("ptrHedef bellek adresi:   %p\n", (void *)&ptrHedef);

    printf("\nBugun yapilan satis miktarini girin: ");
    scanf("%d", &satis);

    *ptrHedef -= satis;

    printf("Guncel gunluk hedef:      %d\n", gunlukHedef);
    printf("Guncel ptrHedef hedef:    %d\n", *ptrHedef);

    printf("Gunluk hedefin adresi:    %p\n", (void *)ptrHedef);
    printf("ptrHedefin tuttugu adres: %p\n", (void *)&gunlukHedef);
    printf("ptrHedef bellek adresi:   %p\n", (void *)&ptrHedef);

    return 0;
}