#include <stdio.h>

int menu()
{
	int sel;
	
	printf("=============== MENU =============== \n");
	printf("1. Tinh n! \n");
	printf("2. Hoan vi 2 so \n");
	printf("3. In n dau * \n");
	printf("4. Kiem tra so nguyen to \n");
	printf("5. Dem so chu so \n");
	printf("6. Tim UCLN \n");
	printf("0. Thoat \n");
	printf("==================================== \n");
	printf("\n\n");
	
	printf("Nhap lua chon cua ban: "); scanf("%d",&sel);
	return sel;
}

long Giaithua(int n)
{
	long gt = 1;
	for(int i = 1; i <= n; i++)
		gt = gt * i;
	
	return gt;
}

void Swap(float &a, float &b)
{
	float temp = 0;
	
	temp = a;
	a = b;
	b = temp;
	
	printf("Hoan vi 2 so: a = %f; b = %f",a,b);
	printf("\n\n");
}

void InSao(int n)
{
	for(int i = 1; i <= n; i++)
		printf("* ");
	printf("\n\n");
}

int KTNTo(int n)
{
	if(n < 2)
		return 0;
	for(int i = 2; i * i <= n; i++)
		if(n % i == 0)
			return 0;
	return 1;
}

int SoChuSo(int n)
{
	int dem = 0;
	int chuso;
	do{
		chuso = n % 10;
		dem++;
		n = n/10;
	}while(n != 0);
	
	return dem;
}

int UCLN(int a, int b)
{
	if(a < 0)
		a = -a;
	if(b < 0)
		b = -b;
	if (a == 0)
		return b;
	if (b == 0)
		return a;
	while(a != b)
	{
		if(a > b)
			a = a - b;
		else if(b > a)
			b = b - a;
	}
	
	return a;
}

int main()
{
	int sel,n,kq,x,y;
	float a,b;
	
	do{
		sel = menu();
		if(sel == 1)
		{
			printf("Nhap n: "); scanf("%d",&n);
			
			kq = Giaithua(n);
			printf("%d! = %ld",n,kq);
			printf("\n\n");
		}
		if(sel == 2)
		{
			printf("Nhap a: "); scanf("%f",&a);
			printf("Nhap b: "); scanf("%f",&b);
			Swap(a,b);
		}
		if(sel == 3)
		{
			printf("Nhap so luong dau sao ban muon in: "); scanf("%d",&n);
			InSao(n);
		}
		if(sel == 4)
		{
			printf("Nhap n = "); scanf("%d",&n);
			kq = KTNTo(n);
			
			if(kq == 0)
				printf("%d khong la so nguyen to \n\n",n);
			else if(kq == 1)
				printf("%d la so nguyen to \n\n",n);
		}
		if(sel == 5)
		{
			printf("Nhap n = "); scanf("%d",&n);
			kq = SoChuSo(n);
			printf("%d co %d chu so \n\n",n,kq);
		}
		if(sel == 6)
		{
			printf("Nhap so thu nhat: "); scanf("%d",&x);
			printf("Nhap so thu hai: "); scanf("%d",&y);
			kq = UCLN(x,y);
			printf("UCLN(%d;%d) = %d \n\n",x,y,kq);
		}
	}while(sel != 0);
	
	return 0;
}