#include <stdio.h>

int main (){
	int a , b , temp ;
	
	do {
		printf ("Nhap so nguyen duong 1 :");
		scanf ("%d",&a);
		if (a<=0)
		printf ("Khong phai so nguyen duong ! Vui long nhap lai \n");
	}while (a<=0);
	
	do {
		printf ("Nhap so nguyen duong 2 :");
		scanf ("%d",&b);
		if (b<=0)
		printf ("Khong phai so nguyen duong ! Vui long nhap lai \n");
	}while (b<=0);
	
	while (b!=0){
		temp = a % b ;
		a = b ;
		b = temp ;
	}
	printf ("Uoc chung lon nhat la : %d",a);
	
	
	return 0;
}



