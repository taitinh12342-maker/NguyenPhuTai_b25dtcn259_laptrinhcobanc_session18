#include <stdio.h>
void capNhat(int arr[], int size, int vitri, int giatri_moi) {
    if (vitri >= 0 && vitri < size) {
        arr[vitri] = giatri_moi;
    } else {
        printf("Vi tri khong hop le!\n");
    }
}

void inMang(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int vitri, giatri_moi;
    printf("Nhap vi tri muon cap nhat: ");
    scanf("%d", &vitri);
    printf("Nhap gia tri moi: ");
    scanf("%d", &giatri_moi);
    capNhat(arr, n, vitri, giatri_moi);
    printf("Mang sau khi cap nhat: ");
    inMang(arr, n);

    return 0;
}

