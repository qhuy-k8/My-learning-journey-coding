#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int menu()
{
	int sel;
	
	printf("==================== MENU ==================== \n");
	printf("0. Thoat \n");
	printf("1. Nhap mang \n");
	printf("2. Tao mang ngau nhien \n");
	printf("3. Xuat mang \n");
	printf("4. Tinh trung binh cong cua mang \n");
	printf("5. In so thuc duong va so thuc am rieng biet \n");
	printf("6. Dem so lan xuat hien cua so x trong mang \n");
	printf("7. Tim gia tri nho nhat cua mang \n");
	printf("8. Xoa tat ca phan tu co gia tri x trong mang \n");
	printf("9. Dao nguoc cac phan tu trong mang \n");
	printf("10. Kiem tra mang co tang dan \n");
	printf("11. Chen x vao mang tang dan de la mang tang dan \n");
	printf("12. Kiem tra mang doi xung \n");
	printf("============================================== \n");
	printf("\n\n");
	
	printf("Nhap lua chon cua ban: "); scanf("%d",&sel);
	
	return sel;
}

void NhapMang(float a[], int &n)
{
	printf("Nhap so luong phan tu cua mang: "); scanf("%d", &n);
	
	for (int i = 0; i < n; i++)
	{
		printf("Nhap phan tu a[%d]: ",i+1);
		scanf("%f", &a[i]);
	}
	
	printf("\n\n");
}

void TaoMangRandom(float a[], int &n)
{
	printf("Nhap so phan tu cua mang: "); scanf("%d",&n);
	
	srand(time(0));
	
	for(int i = 0; i < n; i++)
	{
		a[i] = (float)(rand() % 10000)/100;
		if(rand() % 2 == 0)
			a[i] = -a[i];
	}
	
	printf("\n\n");
}

void XuatMang(float a[], int n)
{
	for (int i = 0; i < n; i++)
		printf("%g\t", a[i]);
	printf("\n\n");
}

float TrungbinhcongMang(float a[], int n)
{
	if (n <= 0)
		return 0.0;
	
	float kq = 0.0;
	
	for (int i = 0; i < n; i++)
		kq += a[i];
	
	return kq / n;
}

void InAmDuong(float a[], int n)
{
	printf("Cac so thuc am: ");
	for (int i = 0; i < n; i++)
		if (a[i] < 0.0) 
			printf("%g ",a[i]);
	printf("\n");
	
	printf("Cac so thuc duong: ");
	for (int i = 0; i < n; i++)
		if (a[i] > 0.0) 
			printf("%g ",a[i]);
	printf("\n\n");
}

int Demsolanxuathien(float a[], int n, float x)
{
	int dem = 0;
	
	for (int i = 0; i < n; i++)
		if(x == a[i])
			dem++;
	
	return dem;
}

float TimMin(float a[], int n)
{
	float min = a[0];
	
	for (int i = 0; i < n; i++)
		if (min > a[i])
			min = a[i];
	
	return min;
}

void XoaGiatriX(float a[], int &n, float x)
{
	int k = 0;
	
	for (int i = 0; i < n; i++)
	{
		if(a[i] != x)
		{
			a[k] = a[i];
			k++;
		}
	}
	n = k; 
}

void DaoNguocMang(float a[], int n)
{
    int c = 0;
    int d = n - 1;
    
    while (c < d)
    {
        float temp = a[c];
        a[c] = a[d];
        a[d] = temp;
        
        c++;
        d--;
    }
}

int KiemtraTangdan(float a[], int n)
{
	for (int i = 0; i < n - 1; i++)
		if (a[i] >= a[i + 1])
			return 0;
	return 1;
}

void ChenXTangdan(float a[], int &n, float x)
{
    int i = n - 1;
    
    while (i >= 0 && a[i] > x)
    {
        a[i + 1] = a[i];
        i--;
    }
    
    a[i + 1] = x; 
    n++; 
}

int KiemTraDoiXung(float a[], int n)
{
    int c = 0;
    int d = n - 1;
    
    while (c < d)
    {
        if (a[c] != a[d]) 
            return 0;
            
        c++;
        d--;
    }
    return 1; 
}

int main()
{
	float a[100];
	int n, sel, dem;
	float x,kq;
	
	do{
		sel = menu();
		
		if (sel == 1)
		{
			NhapMang(a,n);
			printf("\n\n");
		}	
		
		else if (sel == 2)
			TaoMangRandom(a,n);
		
		else if (sel == 3)
		{
			printf("Cac phan tu trong mang vua nhap: ");
			XuatMang(a,n);
		}
		
		else if (sel == 4)
		{
			kq = TrungbinhcongMang(a,n);
			printf("Trung binh cong cac phan tu trong mang: %g",kq);
			printf("\n\n");
		}
		
		else if (sel == 5)
			InAmDuong(a,n);
			
		else if (sel == 6)
		{
			printf("Nhap so x bat ki: "); scanf("%f",&x);
			dem = Demsolanxuathien(a,n,x);
			if(dem == 0)
				printf("Khong co phan tu nao trong mang trung voi %g",x);
			else
				printf("So lan xuat hien cua %g trong mang la: %d",x,dem);
			
			printf("\n\n");
		}
		
		else if(sel == 7)
		{
			kq = TimMin(a,n);
			printf("Phan tu nho nhat cua mang la: %g",kq);
			
			printf("\n\n");
		}
		
		else if (sel == 8)
		{
			printf("Nhap so x muon xoa: "); scanf("%f",&x);
			XoaGiatriX(a,n,x);
		}
		
		else if (sel == 9)
		{
			DaoNguocMang(a,n);
			printf("\n\n");
		}
		
		else if (sel == 10)
		{
			int(kq) = KiemtraTangdan(a,n);
			
			if (kq == 0)
				printf("Mang nay khong la mang tang dan \n\n");
			else
				printf("Mang nay la mang tang dan \n\n");
		}
		
		else if (sel == 11)
		{
			printf("Nhap so x muon chen: "); scanf("%f",&x);
			ChenXTangdan(a,n,x);
		}
		
		else if (sel == 12)
		{
			int(kq) = KiemTraDoiXung(a,n);
			if (kq == 0)
				printf("Mang nay khong doi xung \n\n");
			else
				printf("Mang nay doi xung \n\n");
		}
	}while (sel != 0);
	
	return 0;
}
