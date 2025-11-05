#include <stdio.h>

int main() {
    int x, y;

    printf("Nhap x: ");
    scanf("%d", &x);

    printf("Nhap y: ");
    scanf("%d", &y);

    printf("\n=== Phep toan so hoc ===\n");
    printf("x + y = %d\n", x + y);
    printf("x - y = %d\n", x - y);
    printf("x * y = %d\n", x * y);

    if (y != 0) {
        printf("x / y = %d\n", x / y);
        printf("x %% y = %d\n", x % y);
    } else {
        printf("Khong the chia cho 0!\n");
    }

    printf("\n=== So sanh ===\n");
    if (x > y) {
        printf("x lon hon y\n");
    } else if (x < y) {
        printf("x nho hon y\n");
    } else {
        printf("x bang y\n");
    }

}


