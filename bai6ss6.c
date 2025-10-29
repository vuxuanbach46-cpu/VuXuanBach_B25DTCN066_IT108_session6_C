#include <stdio.h>

int main (){
	double number1 , number2 ,kq ;
	int choice ;
	printf ("Nhap so thu 1 :");
	scanf ("%lf",&number1);
	printf ("Nhap so thu 2 :");
	scanf ("%lf",&number2);
	
	do {
	do {
	printf ("=======MENU=======\n");
	printf ("1 . Tong 2 so ?\n");
	printf ("2 . Hieu 2 so ?\n");
	printf ("3 . Tich 2 so ?\n");
	printf ("4 . Thuong 2 so ?\n");
	printf ("5 . Thoat !\n");
	printf ("==================\n");
 
		printf ("Nhap tu 1 -> 5 de xac nhan lua chon cua ban :");
	    scanf ("%d",&choice);
	    
	    if (choice<1||choice>5) {
	    	printf ("Loi : So ban vua nhap khong hop le !!\n");
	    	continue ;
		}
	}while(choice<1||choice>5);
	
	switch (choice){
		case 1 :
			kq = number1 + number2 ;
			printf ("Tong = %.2lf\n",kq);
			break ;
		case 2 :
			kq = number1 - number2 ;
		    printf ("Hieu = %.2lf\n",kq);
			break ;
		case 3 :
			kq = number1 * number2 ;
			printf ("Tich = %.2lf\n",kq);
			break ;
		case 4 :
		    do {
            if (number2 == 0) {
                printf("Loi: Khong the chia cho 0! Nhap lai so thu 2: ");
                scanf("%lf", &number2);
                }
            } while (number2 == 0);
			
			kq = number1 / number2 ;
			printf ("Thuong = %.2lf\n",kq);
			break ;
	    case 5 : 
	        printf ("Thoat !!");
	        break ;
	}
}
    while (choice != 5);
	
	
	
	return 0 ;
}
