#include <stdio.h>

int main() {
    int a, b, i, j, dem;

    printf("Nhap so nguyen a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen b: ");
    scanf("%d", &b);

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    // Nếu a > b thì đổi chỗ
    if (a > b) {
        int t = a;
        a = b;
        b = t;
    }

    // Duyệt qua từng số trong khoảng [a, b]
    for (i = a; i <= b; i++) {
        if (i < 2) continue; // Bỏ qua số nhỏ hơn 2
        dem = 0;
        // Kiểm tra xem i có phải số nguyên tố
        for (j = 2; j < i; j++) {
            if (i % j == 0) {
                dem++;
                break;
            }
        }
        if (dem == 0)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}
