#include <stdio.h>

int main() {
    int n, original, reversed = 0, remainder;

    printf("Nhap mot so nguyen duong n: ");
    scanf("%d", &n);

    // Lưu lại giá trị ban đầu của n
    original = n;

    // Đảo ngược số n
    while (n != 0) {
        remainder = n % 10;              // Lấy chữ số cuối
        reversed = reversed * 10 + remainder; // Thêm vào số đảo ngược
        n = n / 10;                      // Bỏ chữ số cuối
    }

    // So sánh số gốc và số đảo ngược
    if (original == reversed)
        printf("%d la so doi xung.\n", original);
    else
        printf("%d khong phai la so doi xung.\n", original);

    return 0;
}
