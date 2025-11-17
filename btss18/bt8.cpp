#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    char *p = inputString;
    int len = strlen(inputString);
    char *q = reverseString;
    for (int i = len - 1; i >= 0; i--) {
        *q = *(p + i);
        q++;
    }
    *q = '\0'; 
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);
    return 0;
}

