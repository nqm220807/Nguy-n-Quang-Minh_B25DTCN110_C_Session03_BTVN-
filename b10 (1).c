#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    float S;
    printf("Nhap a (a > 1): ");
    scanf("%d", &a);
    printf("Nhap b (b > 1): ");
    scanf("%d", &b);
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt((float)a * a + (float)b * b));
    printf("S = %f\n", S);
    return 0;
}
