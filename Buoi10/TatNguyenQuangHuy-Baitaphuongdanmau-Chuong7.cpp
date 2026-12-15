#include <stdio.h>
#include <conio.h>
#include <time.h>
#include <stdlib.h>

int menu()
{
	int sel;
	
	printf("========== MENU ========== \n");
	printf("0. Thoat \n");
	printf("1. Nhap mang thu cong \n");
	printf("2. Tao mang ngau nhien \n");
	printf("3. Xuat mang \n");
	printf("4. Xuat phan tu chan \n");
	printf("5. Tinh tong cua mang \n");
	printf("6. Tinh tong chan cua mang \n");
	printf("========================== \n");
	
	printf("\n\n");
	
	printf("Nhap lua chon cua ban: "); scanf("%d", &sel);
	
	return sel;
}

void NhapMang(int a[], int &n)
{
	printf("Nhap so luong phan tu cua mang: "); scanf("%d", &n);
	
	for (int i = 0; i < n; i++)
	{
		printf("Nhap phan tu a[%d]: ",i+1);
		scanf("%d", &a[i]);
	}
	
	printf("\n\n");
}

void TaoMangRandom(int a[], int &n)
{
	printf("Nhap so phan tu cua mang: "); scanf("%d",&n);
	
	srand(time(0));
	
	for(int i = 0; i < n; i++)
	{
		a[i] = rand() % 100;
		if(rand() % 2 == 0)
			a[i] = -a[i];
	}
	
	printf("\n\n");
}

void XuatMang(int a[], int n)
{
	for (int i = 0; i < n; i++)
		printf("%d\t", a[i]);
	printf("\n\n");
}

void XuatChan(int a[], int n)
{
	for (int i = 0; i < n; i++)
		if (a[i] % 2 == 0)
			printf("%d\t", a[i]);
	printf("\n\n");
}

int TinhTong(int a[], int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
		sum = sum + a[i];
	
	return sum;
}

int TinhTongChan(int a[], int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
		if (a[i] % 2 == 0)
			sum = sum + a[i];
	
	return sum;
}

int main()
{
	int a[100];
	int n,sel,kq;
	
	do{
		sel = menu();
		
		if (sel == 1)
			NhapMang(a,n);
		else if (sel == 2)
			TaoMangRandom(a,n);
		else if (sel == 3)
			XuatMang(a,n);
		else if (sel == 4)
			XuatChan(a,n);
		else if (sel == 5)
		{
			kq = TinhTong(a,n);
			printf("Tong cua cac phan tu trong mang: %d",kq);
			
			printf("\n\n");
		}
		else if (sel == 6)
		{
			kq = TinhTongChan(a,n);
			printf("Tong cua cac phan tu chan trong mang: %d",kq);
			
			printf("\n\n");
		}
	}while (sel != 0);
	
	return 0;
}
