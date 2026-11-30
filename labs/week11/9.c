#include <stdio.h>

void donustur(int toplamSn, int *saat, int *dakika, int *saniye);

int main() {
    int toplamSn;
    int h = 0, m = 0, s = 0;

    printf("Metrobus yolculugu kac saniye surdu?: ");
    scanf("%d", &toplamSn);

    donustur(toplamSn, &h, &m, &s);

    printf("Yolculuk Suresi: %d saat %d dakika %d saniye\n", h, m, s);

    return 0;
}

void donustur(int toplamSn, int *saat, int *dakika, int *saniye) {
    *saat = toplamSn / 3600;

    toplamSn = toplamSn % 3600;

    *dakika = toplamSn / 60;
    *saniye = toplamSn % 60;
}