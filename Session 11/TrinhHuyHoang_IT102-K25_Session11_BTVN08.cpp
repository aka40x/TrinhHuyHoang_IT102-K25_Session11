#include <stdio.h>

int main() {
    int n, i, j;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);

    int arr[n];
    for(i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int maxCount = 0;
    int mostValue = arr[0];

    for(i = 0; i < n; i++) {
        int count = 0;
        for(j = 0; j < n; j++) {
            if(arr[j] == arr[i]) count++;
        }
        if(count > maxCount) {
            maxCount = count;
            mostValue = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostValue);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
