#include <stdio.h>

void in Mang(int arr[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n, i;
    int a[100]; 

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Cac phan tu trong mang: ");
    inMang(a, n);

    return 0;
}

