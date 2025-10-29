#include <stdio.h>

int main (){
	int n , div = 1;
	
	printf ("Nhap so nguyen bat ki :");
	scanf ("%d",&n);
	
	if (n<0)
	    n = -n;
	
	if (n==0){
	    printf ("0");
	    return 0 ;
	}
	
	int temp = n ;
	while (temp >= 10) {
        temp = temp / 10;
        div = div * 10;
        
     while (div > 0) {
        int digit = n / div;   
        printf("%d ", digit);  
        n = n % div;           
        div = div / 10;     
    }
	
}
	return 0 ;
}
