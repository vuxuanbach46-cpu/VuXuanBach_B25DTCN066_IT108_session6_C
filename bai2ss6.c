#include <stdio.h>

int main() {
	int biMat = 7;
	int nhap ;
	do {
		printf ("nhap mot so bat ky :");
		scanf ("%d",&nhap);
		if (nhap != biMat)
		printf ("chua trung voi so bi mat \n");
	}
	while (biMat != nhap);
	printf ("Chuc mung , ban da doan dung !");
    return 0;
}

