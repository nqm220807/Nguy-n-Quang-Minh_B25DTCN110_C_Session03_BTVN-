#include <stdio.h>

int main(){
    float day, cao, dientich;
    printf("nhap do dai canh day: ");
    scanf("%f", &day);
    printf("nhap chieu cao: ");
    scanf("%f", &cao);
    dientich = (day * cao) / 2;
    printf("dien tich tam giac: %.2f\n", dientich);
return 0;
}

