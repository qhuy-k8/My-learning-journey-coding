#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int menu()
{
	int sel;
	
	printf("==================== MENU ==================== \n");
	printf("0. Thoat \n");
	printf("1. Tao mang thu cong \n");
	printf("2. Tao mang ngau nhien \n");
	printf("3. Xuat mang \n");
	printf("4. Tinh gia tri trung binh cua mang \n");
	printf("5. Xuat danh sach cac phan tu o vi tri chan \n");
	printf("6. Dem phan tu duong \n");
	printf("7. Dem so lan phan tu x xuat hien \n");
	printf("8. Tim vi tri cua gia tri x trong mang \n");
	printf("9. Tim max/ min \n");
	printf("10. Kiem tra mang co so 0 hay khong \n");
	printf("11. Tim so chan lon nhat \n");
	printf("12. Dem so nguyen to \n");
	printf("============================================== \n");
	
	printf("\n\n");
	
	printf("Nhap lua chon cua ban: "); scanf("%d",&sel);
	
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

float TrungbinhcongMang(int a[], int n)
{
	if (n <= 0)
		return 0.0;
	
	float kq = 0.0;
	
	for (int i = 0; i < n; i++)
		kq += a[i];
	
	return kq / n;
}

void XuatVitriChan(int a[], int n)
{
	for (int i = 0; i < n; i++)
		if(i % 2 == 0)
			printf("%d\t", a[i]);
	
	printf("\n\n");
}

int DemPhantuDuong(int a[], int n)
{
	int dem = 0;
	
	for (int i = 0; i < n; i++)
		if (a[i] > 0)
			dem++;
	
	return dem;
}

int Demsolanxuathien(int a[], int n, int x)
{
	int dem = 0;
	
	for (int i = 0; i < n; i++)
		if(x == a[i])
			dem++;
	
	return dem;
}

int TimVitriX(int a[], int n, int x)
{
	for (int i = 0; i < n; i++)
		if(x == a[i])
			return i;
	
	return -1;
}

int Max(int a[], int n)
{
	int max = a[0];
	
	for (int i = 0; i < n; i++)
		if (max < a[i])
			max = a[i];
		
	return max;
}

int Min(int a[], int n)
{
	int min = a[0];
	
	for (int i = 0; i < n; i++)
		if (min > a[i])
			min = a[i];
		
	return min;
}

int TimGiatri_0(int a[], int n)
{
	for (int i = 0; i < n; i++)
		if (a[i] == 0 )
			return 1;
	
	return 0;
}

int Max_SoChan(int a[], int n)
{
	int max = -1;
	int flag = 0;
	
	for (int i = 0; i < n; i++)
	{
		if (a[i] % 2 == 0)
		{
			if (flag == 0 || max < a[i])
			{
				max = a[i];
				flag = 1;
			}
		}
	}	
	
	return max;
}

int Nguyento(int b)
{
	if (b < 2)
		return 0;
		
	for (int i = 2; i * i <= b; i++)
	{
		if (b % i == 0)
			return 0;
	}
	
	return 1;
}

int Dem_Nguyento(int a[], int n)
{
	int dem = 0;
	
	for (int i = 0; i < n; i++)
	{
		if (Nguyento(a[i]) == 1)
			dem++;
	}
	
	return dem;
}

int main()
{
	int a[100],n,sel,x;
	float kq;
	
	do{
		sel = menu();
		
		if (sel == 1)
			NhapMang(a,n);
			
		else if (sel == 2)
			TaoMangRandom(a,n);
			
		else if (sel == 3)
		{
			printf("Cac phan tu co trong mang: ");
			XuatMang(a,n);
		}
		
		else if (sel == 4)
		{
			kq = TrungbinhcongMang(a,n);
			printf("Trung binh cong cac phan tu cua mang: %g",kq);
			
			printf("\n\n");
		}
		
		else if (sel == 5)
			XuatVitriChan(a,n);
		
		else if (sel == 6)
		{
			int(kq) = DemPhantuDuong(a,n);
			printf("Mang co %d phan tu duong",kq);
			
			printf("\n\n");
		}
		
		else if (sel == 7)
		{
			printf("Nhap so x bat ki: "); scanf("%d",&x);
			
			int(kq) = Demsolanxuathien(a,n,x);
			
			if(kq == 0)
				printf("Khong co phan tu nao trong mang trung voi %d",x);
			else
				printf("So lan xuat hien cua %d trong mang la: %d",x,kq);
			
			printf("\n\n");
		}
		
		else if (sel == 8)
		{
			printf("Nhap gia tri x: "); scanf("%d", &x);
			
			int(kq) = TimVitriX(a,n,x);
			
			if (kq == -1)
				printf("Khong co gia tri %d trong mang nay", x);
			else
				printf("Gia tri cua %d trong mang nay nam o vi tri a[%d]",x,kq);
				
			printf("\n\n");
		}
		
		else if (sel == 9)
		{
			int(kq) = Max(a,n);
			printf("Gia tri lon nhat cua mang nay la: %d \n",kq);
			
			kq = Min(a,n);
			printf("Gia tri nho nhat cua mang nay la: %d \n",kq);
			
			printf("\n\n");
		}
		
		else if (sel == 10)
		{
			int(kq) = TimGiatri_0(a,n);
			
			if(kq == 0)
				printf("Khong co phan tu nao co gia tri 0 trong mang nay");
			else
				printf("Mang nay co ton tai phan tu co gia tri 0");
				
			printf("\n\n");
		}
		
		else if (sel == 11)
		{
			int(kq) = Max_SoChan(a,n);
			
			if (kq == -1)
				printf("Khong co so chan nao");
			else
				printf("So chan lon nhat trong mang la: %d", kq);
				
			printf("\n\n");
		}
		
		else if (sel == 12)
		{
			int(kq) = Dem_Nguyento(a,n);
			
			if (kq == 0)
				printf("Khong co so nguyen to nao trong mang nay");
			else
				printf("Co %d so nguyen to trong mang nay",kq);
				
			printf("\n\n");
		}
	}while (sel != 0);
	
	return 0;
}
