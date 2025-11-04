#include <stdio.h>

int main() {
    int n, id;
    int arr[1000];
    int temp;

    do {
        printf("Nhap so luong san pham: ");
        scanf("%d", &n);

        if(n < 1 || n > 1000){
            printf("Nhap lai so luong san pham");
        }
    } while (n < 1 || n > 1000);

    printf("Nhap gia cua tung san pham:\n");
    for (int i = 0; i < n; i++) {
        printf("Arr[%d] = ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Nhap ma san pham (ID can tim): ");
    scanf("%d", &id);

    if (id < 1 || id > n) {
        printf("Ma san pham khong hop le!\n");
        return 0;
    }

    printf("Gia cua san pham voi ma ID %d: %d\n", id, arr[id - 1]);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("\nDanh sach gia san pham sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
