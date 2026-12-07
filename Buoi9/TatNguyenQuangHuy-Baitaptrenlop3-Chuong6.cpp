#include <stdio.h>

int menu()
{
	int sel;

	printf("============================== MENU ============================= \n");
	printf("1. In man hinh tu n ve 1 khong dung de quy \n");
	printf("2. In man hinh tu n ve 1 co dung de quy \n");
	printf("3. Tinh to hop chap k cua n phan tu khong dung de quy \n");
	printf("4. Tinh to hop chap k cua n phan tu co dung de quy \n");
	printf("0. Thoat \n");
	printf("================================================================= \n");
	printf("\n\n");
	printf("Nhap lua chon cua ban: "); scanf("%d",&sel);
	
	return sel;
}

void InManhinh_Kodequy(int n)
{
	for(int i = n; i >= 1; i--)
		printf("%d ",i);
	printf("\n\n");
}

void InManhinh_Dequy(int n)
{
	if (n == 1)
		printf("\n\n");
	else
	{
		printf("%d ",n);
		InManhinh_Dequy(n - 1);
	}
}

long long Giaithua(int n)
{
	int gt = 1;
	
	for (int i = 1; i <= n; i++)
		gt *= i;
	
	return gt;
}

int C_KhongDequy(int n, int k)
{
	if (n == k || k == 0)
		return 1;
	
	return Giaithua(n) / (Giaithua(k) * Giaithua(n-k));
}

int C_Dequy(int n, int k)
{
	if (n == k || k == 0)
		return 1;
		
	return C_Dequy(n-1,k-1) + C_Dequy(n-1,k);
}

int main()
{
	int n,k,kq,sel;
	
	do{
		sel = menu();
			
		if(sel == 1)
		{
			printf("Nhap n: "); scanf("%d",&n);
		
			InManhinh_Kodequy(n);
		}
			
		else if(sel == 2)
		{
			printf("Nhap n: "); scanf("%d",&n);
		
			InManhinh_Dequy(n);
		}
		
		else if (sel == 3)
		{
			printf("Nhap k: "); scanf("%d",&k);
			printf("Nhap n phan tu: "); scanf("%d",&n);
			
			kq = C_KhongDequy(n,k);
			
			printf("To hop chap %d cua %d phan tu la: %d",k,n,kq);
			printf("\n\n");
		}
		
		else if (sel == 4)
		{
			printf("Nhap k: "); scanf("%d",&k);
			printf("Nhap n phan tu: "); scanf("%d",&n);
			
			kq = C_Dequy(n,k);
			
			printf("To hop chap %d cua %d phan tu la: %d",k,n,kq);
			printf("\n\n");
		}
	}while (sel != 0);
	
	return 0;
}
