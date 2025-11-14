#include <stdio.h>

int main() {
    char chuoi[] = "Hello World";  

    printf("Chuoi: %s\n", chuoi);
    printf("Tung ky tu trong chuoi: ");

    for (int i = 0; chuoi[i] != '\0'; i++) {
        printf("%c ", chuoi[i]);  
    }

    return 0;
}

