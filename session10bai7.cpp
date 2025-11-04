#include <stdio.h>
int main(){
     int n, x;
    printf("nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap mang theo thu tu tang dan:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);
    
    while (left <= right){
        int mid = (left + right) / 2;

        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return 0;
}

