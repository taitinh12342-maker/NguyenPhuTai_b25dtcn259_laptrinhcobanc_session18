#include <stdio.h>
void themPhanTu(int arr[], int *n, int value, int position) {
    for (int i = *n; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    (*n)++;
}

int main() {
    int arr[100];
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    int value, position;
    printf("\nNhap gia tri muon them: ");
    scanf("%d", &value);

    printf("Nhap vi tri muon them (0 -> %d): ", n);
    scanf("%d", &position);
    if (position < 0 || position > n) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    themPhanTu(arr, &n, value, position);
    printf("\nMang sau khi them: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

