#include<stdio.h>

int main(){
	int n = 0 , i , result;
	
	// vong lap ngoai tu bang 1 den 9
	for(n = 1 ; n <= 9 ; n++){
		printf("       bang cuu chuong        \n");
	
		// vong lap trong tu 1-10	
		for(i = 1 ; i <= 10; i++){
			result = i * n;
			printf("%d * %d = %d \n",n,i,result);
		}
		printf("\n"); //khoang trong giua cac bang
	}


	return 0;
}
