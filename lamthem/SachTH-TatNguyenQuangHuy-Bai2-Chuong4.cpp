#include <stdio.h>

int menu()
{
    int sel;

    printf("========== MENU ==========\n");
    printf("1. Doi giay sang hh:mm:ss\n");
    printf("2. Doi hh:mm:ss sang giay\n");
    printf("0. Thoat\n");
    printf("==========================\n");
    printf("\n\n");
    printf("Nhap lua chon cua ban: "); scanf("%d", &sel);

    return sel;
}

void Sec2Time(long sec)
{
    int h, m, s;

    h = sec / 3600;
    m = (sec % 3600) / 60;
    s = sec % 60;

    printf("%ld giay = %02d:%02d:%02d\n", sec, h, m, s);
}

long Sec2Time(int h, int m, int s)
{
    long sec;

    sec = h * 3600 + m * 60 + s;

    printf("%02d:%02d:%02d = %ld giay\n", h, m, s, sec);

    return sec;
}

int main()
{
    int sel, h, m, s;
    long sec;

    do{
        sel = menu();

        if(sel == 1)
        {
            printf("Nhap so giay: "); scanf("%ld", &sec);
            Sec2Time(sec);
        }
        else if(sel == 2)
        {
            printf("Nhap gio: "); scanf("%d", &h);
            printf("Nhap phut: "); scanf("%d", &m);
            printf("Nhap giay: "); scanf("%d", &s);
            Sec2Time(h, m, s);
        }
    } while(sel != 0);

    return 0;
}