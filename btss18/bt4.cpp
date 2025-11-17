#include <stdio.h>
void inMang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int a[] = {3, 7, 12, 9, 5}; 
    int n = 5;
    printf("Cac phan tu trong mang: ");
    inMang(a, n);
    return 0;
}

