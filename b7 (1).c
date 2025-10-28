#include <stdio.h>

int main(){
    int so,a,b,c,d,tong;
    printf("nhap so nguyen co 4 chu so: ");
    scanf("%d",&so);
    a=so/1000;
    b=(so/100)%10;
    c=(so/10)%10;
    d=so%10;
    tong=a+b+c+d;
    printf("tong cac chu so la: %d\n",tong);
return 0;
}

