#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    char ch;

    printf("Chuoi ban dau: %s\n", str);

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    int i, j = 0;


    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa: %s\n", str);

    return 0;
}

