#include <stdio.h>
int main() {
    int arr[5];
    for(int i=0;i<5;) {
        printf("Nhap vao phan tu so chan tai vi tri a[%d]: ",i);
        scanf("%d",&arr[i]);
        if(arr[i]%2!=0) {
            printf("Gia tri phan tu khong hop le.Vui long nhap lai\n");
        }else {
            i++;
        }
    }
    for(int i=0;i<5;i++) {
        printf("%d ",arr[i]);
    }
}