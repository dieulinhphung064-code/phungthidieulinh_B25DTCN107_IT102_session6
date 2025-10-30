#include<stdio.h>

int main(){
	int n , i, result ;
	
	do {
	printf("nhap 1 so nguyen duong (1-10): ");
	scanf("%d",&n);
	
	//dk
	if(n < 1 || n > 10){
		printf("loi vui long nhap lai \n");
	}
	
	}while(n < 1 || n > 10);
		printf("bang cuu chuong cua \n",n);
		
	for(i = 1 ; i <= 10; i++){
		result = i * n;
	
	printf("bang cuu chuong: %d * %d = %d \n",n,i,result);
	}
	return 0;
}
