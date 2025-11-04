#include <stdio.h>
int main(){
     for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int arr[], int n, int value) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == value)
            return mid;
        else if (arr[mid] < value)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int n, id;
    printf("Nhap san luong san pham: ");
    scanf("%d", &n);

    int gia[n];
    printf("Nhap gia cua tung san pham:\n");
    for (int i = 0; i < n; i++) {
        printf("S?n ph?m %d: ", i);
        scanf("%d", &gia[i]);
    }

    printf("\nnhap ma san pham can tim (index 0 - %d): ", n - 1);
    scanf("%d", &id);

    if (id < 0 || id >= n) {
        printf("Ma san pham khong hop li!\n");
        return 0;
    }

    printf("Giá san pham co ma %D la: %d\n", id, gia[id]);

    bubbleSort(gia, n);
    printf("\nDanh sach san pham sau khi sap xep tang dan:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", gia[i]);
    printf("\n");

    return 0;
}

