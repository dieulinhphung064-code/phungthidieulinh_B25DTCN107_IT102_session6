#include<stdio.h>

int main(){
	int N , sum = 0, i;
	printf("nhap mot so nguyen duong: ");
	scanf("%d", &N);
	
 	// kiem tra
    if (N <= 0) {
        printf("Vui long nhap mot so nguyen duong \n");
        return 1;
    }

    // tong tu 1 den N
    for ( i = 1; i <= N; i++) {
        sum += i;
    }

    // xuat ket qua
    printf("Tong = %d\n", sum);

	return 0;
}
