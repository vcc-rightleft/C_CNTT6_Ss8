#include <stdio.h>
int main() {
    int arr[5]={1,2,8,9,5};
    int flag=0;
    for(int i=0;i<5;i++) {
        if (arr[i]%2==0) {
                printf("%d ",arr[i]);
            flag=1;
            }
        }
    if (!flag) {
        printf("kHONG CO SO LE");
    }
    }
