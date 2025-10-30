#include <stdio.h>
int main () {
	int d,r;
	printf("nhap chieu dai va chieu rong la : ");
	scanf ("%d %d",&d,&r);
	
	for(int i=0 ;i < d;i++) {
		for (int j=0 ; j <r;j++){
			printf("*");
		}
		printf ("\n");
	}
	
	
	return 0;
}
