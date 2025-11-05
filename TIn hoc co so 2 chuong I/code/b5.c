#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    int length = strlen(str);
    printf("Do dai chuoi = %d\n", length);

    if (strcmp(str, "hello") == 0) {
        printf("Chuoi nhap vao giong 'hello'\n");
    } else {
        printf("Chuoi nhap vao khac 'hello'\n");
    }
}

