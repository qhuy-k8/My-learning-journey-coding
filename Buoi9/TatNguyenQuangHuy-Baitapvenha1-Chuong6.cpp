#include <stdio.h>

int menu()
{
	int sel;

	printf("========== MENU ========== \n");
	printf("1. Tinh tien co de quy \n");
	printf("2. Tinh tien khong de quy \n");
	printf("0. Thoat chuong trinh \n");
	printf("========================== \n");
	printf("\n\n");
	printf("Nhap lua chon cua ban: "); scanf("%d", &sel);
	
	return sel;
}

double Tong_Dequy(double n, int month)
{
	if(month == 0)
		return n;
	return Tong_Dequy(n,month -1) * 1.05;
}

double Tong_KhongDequy(double n, int month)
{
	for (int i = 1; i <= month; i++)
		n = n * 1.05;
	return n;
}

int main()
{
	double n,kq;
	int month,sel;
	
	do{
		sel = menu();
		
		if(sel == 1)
		{
			printf("Nhap so tien gui (Don vi tinh: 1000 VND): "); scanf("%lf",&n);
			printf("Nhap so thang gui: "); scanf("%d",&month);
			kq = Tong_Dequy(n,month);
			
			printf("\n");
			printf("So tien gui (Don vi tinh: 1000 VND) = %lf\n",n);
			printf("Thoi gian gui: %d thang \n",month);
			printf("So tien nhan duoc (Don vi tinh: 1000 VND): %lf \n",kq);
			printf("\n");
		}
		
		if(sel == 2)
		{
			printf("Nhap so tien gui (Don vi tinh: 1000 VND): "); scanf("%lf",&n);
			printf("Nhap so thang gui: "); scanf("%d",&month);
			kq = Tong_KhongDequy(n,month);
			
			printf("\n");
			printf("So tien gui (Don vi tinh: 1000 VND) = %lf\n",n);
			printf("Thoi gian gui: %d thang \n",month);
			printf("So tien nhan duoc (Don vi tinh: 1000 VND): %lf \n",kq);
			printf("\n");
		}
	}while(sel != 0);
	
	return 0;
}
