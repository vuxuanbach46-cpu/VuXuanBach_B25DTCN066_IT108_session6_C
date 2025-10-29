#include <stdio.h>

int main (){
	int a , i; 
	do {
	printf ("Nhap so nguyen duong bat ki tu 1 den 9 : ");
	scanf ("%d",&a);
	
	if (a<1||a>9)
	    printf ("Loi : Khong phai so nguyen !!\n");
    }while (a<1||a>9);
    
	for (i = 1 ; i <= 10 ;i++){
		printf ("%d x %d = %d\n", a , i , a*i); 
	}
	
	return 0 ;
}
