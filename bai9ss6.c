#include <stdio.h>

int main (){
	
	int number1 , number2 , number3 , choice ,flag = 0;
	double kq ;
	
	do{	
		
	printf ("=======MENU=======\n");
	printf ("1. Nhap 3 so nguyen \n");
	printf ("2. Tong 3 so \n");
	printf ("3. Trung binh cong 3 so \n");
	printf ("4. So nho nhat \n");
	printf ("5. So lon nhat \n");
	printf ("6. Thoat !\n");
	printf ("===================\n");
	printf ("Chon tu 1->6 de thuc hien : ");
	scanf ("%d",&choice);
	
	switch (choice){
		case 1 :	
	        printf ("Nhap so nguyen 1 :");
	        scanf ("%d",&number1);
	        printf ("Nhap so nguyen 2 :");
	        scanf ("%d",&number2);
	        printf ("Nhap so nguyen 3 :");
	        scanf ("%d",&number3);
			flag = 1 ;
			break ;
		case 2 :
			if (!flag){
				printf ("Vui long chon 1 de nhap 3 so nguyen truoc !\n");
				break ;
			}else {
				kq = number1 + number2 + number3;
				printf ("Tong = %.0lf\n",kq);
			}
			break ;
		case 3 :
			if (!flag){
				printf ("Vui long chon 1 de nhap 3 so nguyen truoc !\n");
				break ;
			}else {
				kq = (number1+number2+number3)/3 ;
				printf ("Tong = %.2lf\n",kq);
			}
			break ;
		case 4 :
			if (!flag){
				printf ("Vui long chon 1 de nhap 3 so nguyen truoc \n!");
				break ;
			}
			if(number1<=number2&&number1<=number3)
			    printf ("So be nhat la :%d\n",number1);
			else if (number2<=number1&&number2<=number3)
				printf ("So be nhat la :%d\n",number2);
			else 
			    printf ("so be nhat la :%d\n",number3);
			break ;
		case 5 :
			if (!flag){
			    printf ("Vui long chon 1 de nhap 3 so nguyen truoc \n!");
			    break ;
			}
			if (number1>=number2&&number1>=number3)
			    printf ("So lon nhat la :%d\n",number1);
			else if (number2>=number1&&number2>=number3)
			    printf ("So lon nhat la :%d\n",number2);
			else 
			    printf ("So lon nhat la :%d\n",number3);
			break ;
		case 6 :
		    printf ("Thoat \n");
			break ;	
		default :
			printf ("Nhap khong hop le !!. Vui long nhap lai \n");
	}
    }while (choice!=6);
	
	
	
	return 0 ;
}
