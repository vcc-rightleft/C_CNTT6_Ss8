#include <stdio.h>
int main() {
    int arr[5];
    for (int i=0;i<5;i++) {
        printf("Nhap vao gia tri tai vi tri a[%d]: ",i);
        scanf("%d",&arr[i]);
    }
    for (int i=0;i<5;i++) {
        printf("%d ",arr[i]);
    }
}