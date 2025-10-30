#include <stdio.h>
#include <math.h>

int main() {
    int n, original, remainder, digits = 0;
    double sum = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    original = n;

    // Đếm số chữ số của n
    int temp = n;
    while (temp != 0) {
        temp /= 10;
        digits++;
    }

    // Tính tổng lũy thừa của các chữ số
    temp = n;
    while (temp != 0) {
        remainder = temp % 10;
        sum += pow(remainder, digits);
        temp /= 10;
    }

    // So sánh kết quả
    if ((int)sum == original)
        printf("%d la so Armstrong.\n", original);
    else
        printf("%d khong phai la so Armstrong.\n", original);

    return 0;
}
