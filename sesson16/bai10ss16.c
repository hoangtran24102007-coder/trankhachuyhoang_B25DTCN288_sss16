#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "bcdac";
    int length = strlen(chuoi);
    int daDem[256] = {0}; 
    for (int i = 0; i < length; i++) {
        daDem[(unsigned char)chuoi[i]]++;
    }
    for (int i = 0; i < length; i++) {
        if (daDem[(unsigned char)chuoi[i]] != 0) {
            printf("%c: %d\n", chuoi[i], daDem[(unsigned char)chuoi[i]]);
            daDem[(unsigned char)chuoi[i]] = 0; 
        }
    }

    return 0;
}

