#include <stdio.h>

int main() {
    int a, b;

    // Nh?p hai s? nguyên duong
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    // Ki?m tra d?u vào h?p l?
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 1; // K?t thúc chuong trình s?m n?u không h?p l?
    }

    int x = a;
    int y = b;

    // Tìm UCLN b?ng thu?t toán Euclid
    while (x != y) {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }

    // In k?t qu?
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, x);

    return 0;
}
