#include <stdio.h>
void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;
}
int main() {
    int a;
    int b;
    int ketqua;
    printf("nhap so thu nhat:");
    scanf("%d",&a);
    printf("nhap so thu hai:");
    scanf("%d",&b);
    tinhTong(&a, &b, &ketqua);
    printf("Tong cua %d va %d la: %d\n", a, b, ketqua);
    return 0;
}

