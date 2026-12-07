#include <stdio.h>
#include <conio.h>

void Xuatchan(int n)
{
	if(n == 0)
		return;
	
	Xuatchan(n/10);
	
	int test = n % 10;
	if(test % 2 == 0)
		printf("%d ",test);
}

int main()
{
	int n;
	
	printf("Nhap n: "); scanf("%d",&n);
	
	printf("Cac chu so chan co trong %d la: ",n);
	Xuatchan(n);
	
	getch();
	return 0;
}
