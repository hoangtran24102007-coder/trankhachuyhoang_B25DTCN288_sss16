#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "Lap trinh C co ban";   
    int count = 0;
    int i = 0;

    printf("Chuoi da khai bao: \"%s\"\n", chuoi);

    while (chuoi[i] != '\0') {

        if (chuoi[i] != ' ' && (i == 0 || chuoi[i - 1] == ' ')) {
            count++;
        }
        i++;
    }

    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}

