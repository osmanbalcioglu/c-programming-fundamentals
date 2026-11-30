#include <stdio.h>

#define PI 3.14159

void daireAlani(float *yaricap, float *alan);

int main(void) {
    float r, a;

    printf("Yaricapi giriniz:\n");
    scanf("%f", &r);

    daireAlani(&r, &a);

    printf("Daire alani: %.2f\n", a);

    return 0;
}

void daireAlani(float *yaricap, float *alan) {
    *alan = PI * (*yaricap) * (*yaricap);
}