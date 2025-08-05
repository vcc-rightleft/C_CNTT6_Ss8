#include <stdio.h>
int main() {
    int arr[100000];
    int size;
    printf("Nhap vao so phan tu cua mang: ");
    scanf("%d",&size);
    if (size < 1 || size > 1000) {
        printf("So phan tu khong hop le.\n");
        return 0;
    }
    for(int i=0;i<size;i++) {
        printf("Nhap vao gia tri tai vi tri a[%d]: ",i);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++) {
        printf("%d ",arr[i]);
    }
}