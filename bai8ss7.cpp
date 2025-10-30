#include <stdio.h>

int main() {
    int n, x, dem = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    // Doi n thanh so duong (neu la so am)
    if (n < 0)
        n = -n;

    // Duyet tung chu so
    while (n > 0) {
        if (n % 10 == x)    // Neu chu so cuoi bang x
            dem++;
        n = n / 10;         // Bo chu so cuoi
    }

    printf("Chu so %d xuat hien %d lan.\n", x, dem);

    return 0;
}
