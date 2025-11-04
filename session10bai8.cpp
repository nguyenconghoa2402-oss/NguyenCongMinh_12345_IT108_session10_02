#include <stdio.h>
int main(){
     int n, x;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
     for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("mang ban dau: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);

    printf("\nMang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    printf("\nNhap phan tu can tim: ");
    scanf("%d", &x);

    int result = binarySearch(arr, n, x);
    if (result != -1){
        printf("Phan tu %d duoc tim thay tai vi tri.\n", x, result);
    else
        printf("Khong tim thay.\n", x);
    }
    return 0;
}

