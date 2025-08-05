#include <stdio.h>
int main() {
    int array[1000]={};
    int size;
    printf("Nhap vao do dai cua mang: ");
    scanf("%d",&size);
    for (int i = 0; i <size ; i++) {
        printf("Nhap vao gia tri tai vi tri a[%d]: ",i);
        scanf("%d",&array[i]);
    }
    for (int i = 0; i <size; i++) {
        printf("%d ",array[i]);
    }
    printf("\nDo dai cua mang: %d",size);
}