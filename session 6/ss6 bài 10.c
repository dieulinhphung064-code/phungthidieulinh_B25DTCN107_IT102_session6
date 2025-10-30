#include <stdio.h>

int main() {
    long n;           // so nguyen duoc nhap
    int digits[20];   // mang luu cac chu so
    int count = 0;    // dem so chu so
    int i;

    printf("Nhap vao mot so nguyen bat ky: ");
    scanf("%ld", &n);

    // xu ly truong hop so am
    if (n < 0) {
        printf("So am, in dau tru truoc: -\n");
        n = -n;
    }

    // neu so bang 0
    if (n == 0) {
        printf("0\n");
        return 0;
    }

    // tach tung chu so (luu nguoc)
    while (n > 0) {
        digits[count] = n % 10;  // lay chu so cuoi
        n /= 10;                 // bo chu so cuoi
        count++;
    }

    // in cac chu so tu trai sang phai
    printf("Cac chu so lan luot la: ");
    for (i = count - 1; i >= 0; i--) {
        printf("%d ", digits[i]);
    }
    printf("\n");

    return 0;
}
