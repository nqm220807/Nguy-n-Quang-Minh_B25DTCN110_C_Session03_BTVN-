#include <stdio.h>

int main(){
    int so,a,b,c,d,ketqua;
    printf("nhap mot so nguyen co 4 chu so: ");
    scanf("%d",&so);
    a=so/1000;
    b=(so/100)%10;
    c=(so/10)%10;
    d=so%10;
    ketqua=d*1000+c*100+b*10+a;
    printf("so nghich dao la: %d\n",ketqua);
return 0;
}


