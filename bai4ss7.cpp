#include <stdio.h>

int main() {
    int m, n;
    
    printf("Nhap chieu dai m: ");
    scanf("%d", &m);
    printf("Nhap chieu rong n: ");
    scanf("%d", &n);

    printf("\nHinh chu nhat %d dong %d cot:\n\n", m, n);

    // In hình chữ nhật
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
