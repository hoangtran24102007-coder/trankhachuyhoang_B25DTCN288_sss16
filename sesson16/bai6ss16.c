#include <stdio.h>
#include <ctype.h>  

int main() {
    char chuoi[] = "Lap trinh C 123 co ban!";  
    int count = 0;

    printf("Chuoi da khai bao: \"%s\"\n", chuoi);

    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (isalpha(chuoi[i])) {   
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}

