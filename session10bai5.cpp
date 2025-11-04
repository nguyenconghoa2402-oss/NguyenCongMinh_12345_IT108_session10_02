#include <stdio.h>
int main(){

    int n, x;
    printf("Nhap so luong phan tu:");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    int count = (arr, n, x);
    
    if (count > 0)
        printf("so %d xuat hien %d lan trong mang.\n", x, count);
    else
        printf("Kh tim thay\n");

    return 0;
}

