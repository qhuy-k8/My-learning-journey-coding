#include <stdio.h>
#include <conio.h>

double Hammu(int x, int n)
{
	if(n == 0)
		return 1;
	if (n < 0)
		return 1 / Hammu(x, -n);
	return x * Hammu(x, n - 1);
}

int main()
{
	int x,n;
	double kq;
	
	printf("Nhap x: "); scanf("%d",&x);
	printf("Nhap n: "); scanf("%d",&n);
	
	kq = Hammu(x,n);
	printf("%d ^ %d = %lf",x,n,kq);
	
	getch();
	return 0;
}
