#include <stdio.h>

int menu()
{
	int sel;
	
	printf("==================== MENU =================== \n");
	printf("1. Doi so thap phan sang so nhi phan \n");
	printf("2. Doi so thap phan sang so bat phan \n");
	printf("0. Thoat chuong trinh \n");
	printf("============================================= \n");
	printf("\n\n");
	printf("Nhap lua chon cua ban: "); scanf("%d",&sel);
	
	return sel;
}

void Nhiphan(int n)
{
	if(n < 0)
		n = -n;
	if(n < 2)
	{
		printf("%d",n);	
		return;
	}
	
	
	Nhiphan(n/2);
	printf("%d",n%2);
}

void Batphan(int n)
{
	if(n < 0)
		n = -n;
	if(n < 8)
	{
		printf("%d",n);	
		return;
	}
	
	
	Batphan(n/8);
	printf("%d",n%8);
}

int main()
{
	int sel,n,kq;
	
	do{
		sel = menu();
		
		if (sel == 1)
		{
			printf("Nhap n: "); scanf("%d",&n);
			
			printf("Doi %d sang nhi phan la: ",n);
			Nhiphan(n);
			printf("\n\n");
		}
		
		if (sel == 2)
		{
			printf("Nhap n: "); scanf("%d",&n);
			
			printf("Doi %d sang bat phan la: ",n);
			Batphan(n);
			printf("\n\n");
		}
	}while(sel != 0);
	
	return 0;
}
