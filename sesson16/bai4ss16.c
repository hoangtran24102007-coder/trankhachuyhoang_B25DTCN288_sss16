#include <stdio.h>

int main() {
    char chuoi[] = "Lap trinh C co ban"; 
    char kytu;
    int count = 0;

    printf("Chuoi da khai bao: %s\n", chuoi);

    printf("Nhap vao mot ky tu bat ky: ");
    scanf("%c", &kytu);


    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (chuoi[i] == kytu) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", kytu, count);

    return 0;
}

