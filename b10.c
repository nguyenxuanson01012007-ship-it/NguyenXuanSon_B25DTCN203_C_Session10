#include <stdio.h>

int main() {
    int n, i, j, temp, min, x;
    int arr[1000];

    do {
        printf("Nhap so luong phan tu: ");
        scanf("%d", &n);

        if(n < 1 || n > 1000){
            printf("Nhap lai so luong phan tu");
        }
    } while (n < 1 || n > 1000);

    printf("Nhap cac phan tu trong mang:\n");
    for (i = 0; i < n; i++) {        
        printf("Arr[%d] = ", i + 1);
        scanf("%d", &arr[i]);
    }

    min = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min)
            min = arr[i];
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min);
    for (i = 0; i < n - 1; i++) {
        int k = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[k])
                k = j;
        }
        temp = arr[i];
        arr[i] = arr[k];
        arr[k] = temp;
    }

    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Nhap so nguyen can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1, found = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (found != -1)
        printf("Phan tu %d co chi so %d trong mang da sap xep\n", x, found);
    else
        printf("Khong tim thay.\n");

    return 0;
}
