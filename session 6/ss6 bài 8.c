#include <stdio.h>

int main() {
    int a, b, x, y, temp, UCLN, BCNN;

    // Nhap hai so nguyên duong
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    // Kiem tra dau vao
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 1;
    }

    // Luu lai gia tri ban dau cua a va b
    x = a;
    y = b;

    // Tinh UCLN 
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    UCLN = a;

    // Tính BCNN 
    BCNN = (x * y) / UCLN;

    // In ket qua
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", x, y, BCNN);

    return 0;
}
