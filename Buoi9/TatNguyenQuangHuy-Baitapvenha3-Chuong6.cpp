#include <stdio.h>
#include <conio.h>

int Tong_Chuso(int n)
{

	if (n < 10)
		return n;
	
	return n % 10 + Tong_Chuso(n / 10);
}

int main()
{
	int n, kq;
	
	printf("Nhap n = "); scanf("%d",&n);
	
	kq = Tong_Chuso(n);
	printf("Tong cac chu so co trong so %d la: %d",n,kq);
	
	getch();
	return 0;
}
