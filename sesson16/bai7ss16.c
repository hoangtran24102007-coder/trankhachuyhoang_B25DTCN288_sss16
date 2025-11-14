#include <stdio.h>
#include <ctype.h>  

int main() {
    char chuoi[] = "Hello my gmail is game123@gmail.com";

    int soChuCai = 0;
    int soChuSo = 0;
    int soKyTuDacBiet = 0;

    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (isalpha(chuoi[i])) {
            soChuCai++;
        } 
        else if (isdigit(chuoi[i])) {
            soChuSo++;
        } 
        else if (chuoi[i] != ' ') { 
           
            soKyTuDacBiet++;
        }
    }

    printf("Chuoi: %s\n", chuoi);
    printf("So ky tu la chu cai: %d\n", soChuCai);
    printf("So ky tu la chu so: %d\n", soChuSo);
    printf("So ky tu dac biet: %d\n", soKyTuDacBiet);

    return 0;
}

