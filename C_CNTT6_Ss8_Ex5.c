#include <stdio.h>
int main() {
    int arr[5],max,min;
    for(int i=0;i<5;i++) {
        printf("Nhap vao gia tro tai vi tri arr[%d]: ",i);
        scanf("%d",&arr[i]);
        if (arr[i]>arr[i+1]) {
            max=arr[i];
        }
        if (arr[i]<arr[i-1]) {
            min=arr[i];
        }
    }
    printf("So lon nhat la: %d\n",max);
    printf("So lon nho la: %d",min);
}