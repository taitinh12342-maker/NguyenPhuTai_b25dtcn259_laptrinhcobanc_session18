#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void swap(int *x,int *y){
	int temp=*x;
	*x=*y;
	*y=temp;
} 
int main(){
	int a,b;
	printf("nhap gia tri thu nhat:");
	scanf("%d",&a);
	printf("nhap gia tri thu hai");
	scanf("%d",&b);
    printf("Truoc khi hoan doi:\n");
    printf("a = %d, b = %d\n", a, b);
	swap(&a,&b);
	printf("sau khi hoan doi:\n");
	printf("a = %d, b = %d\n", a, b);
}

