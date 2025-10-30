#include <stdio.h>

int main(){
	int m,n;
	printf("Nhap chieu dai m: ");
	scanf("%d",&m);
	printf("Nhap chieu rong n: ");
	scanf("%d",&n);
	
	int i = 1;
	while (i <= m){
		int j = 1;
		while (j <= n){
			printf("*");
			j=j+1;
			 
		}
		printf("\n");
		i=i+1; 
	}
	return 0; 
	
	 
	 
}
