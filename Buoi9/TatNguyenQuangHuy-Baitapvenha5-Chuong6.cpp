#include <stdio.h>

int menu()
{
	int sel;
	printf("========== MENU ========== \n");
	printf("1. Tinh K(n) co de quy \n");
	printf("2. Tinh K(n) khong de quy \n");
	printf("0. Thoat \n");
	printf("========================== \n");
	printf("\n\n");
	printf("Nhap lua chon cua ban: "); scanf("%d",&sel);
	return sel;
}

int Sum_Dequy(int n)
{
	if(n == 1)
		return 1;
	if(n == 2)
		return 3;
	return 2 * Sum_Dequy(n - 1) + 3 * Sum_Dequy(n - 2) + 1;
}

int Sum_KhongDequy(int n)
{	
	if(n == 1)
		return 1;
	if(n == 2)
		return 3;
	
	int n1 = 1;
	int n2 = 3;
	int temp = 0;
	
	for (int i = 3; i <= n; i++)
	{
		temp = 2 * n2 + 3 * n1 + 1;
	
		n1 = n2;
		n2 = temp;
	}
	return temp;
}

int main()
{
	int n, kq,sel;
	
	do{
		sel = menu();
		if(sel == 1)
		{
			printf("Nhap n: "); scanf("%d", &n);
			
			kq = Sum_Dequy(n);
			printf("Tong la: %d \n",kq);
		}
		if(sel == 2)
		{
			printf("Nhap n: "); scanf("%d", &n);
			
			kq = Sum_KhongDequy(n);
			printf("Tong la: %d \n",kq);
		}
	}while(sel != 0);
	
	return 0;
}
