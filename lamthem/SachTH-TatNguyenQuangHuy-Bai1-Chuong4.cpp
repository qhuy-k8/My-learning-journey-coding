#include <stdio.h>
#include <conio.h>
#include <math.h>

double Triangle(int a, int b, int c)
{
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int main()
{
    int a, b, c;
    double S;

    printf("Nhap canh thu nhat: "); scanf("%d", &a);
    printf("Nhap canh thu hai: "); scanf("%d", &b);
    printf("Nhap canh thu ba: "); scanf("%d", &c);

    if (a + b > c && a + c > b && b + c > a)
    {
        S = Triangle(a, b, c);
        printf("Dien tich tam giac la: %.2lf\n", S);
    }
    else
    {
        printf("Khong phai la 3 canh cua tam giac!\n");
    }

    getch();
    return 0;
}