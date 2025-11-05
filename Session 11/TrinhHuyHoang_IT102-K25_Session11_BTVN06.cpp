#include <stdio.h>

int main() {
    int n, i;
    int max1, max2;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d",&n);
	int numbers[n];
	for(i=0;i<n;i++){
		printf("Numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
    if (n < 2) {
        printf("Loi: Can it nhat 2 phan tu de tim phan tu lon thu hai!\n");
        return 0;
    }


    if (numbers[0] > numbers[1]) {
        max1 = numbers[0];
        max2 = numbers[1];
    } else if (numbers[0] < numbers[1]) {
        max1 = numbers[1];
        max2 = numbers[0];
    } else { 
        max1 = numbers[0];
        max2 = numbers[0]; 
    }

    for (i = 2; i < n; i++) {
        if (numbers[i] > max1) {
            max2 = max1;
            max1 = numbers[i];
        } else if (numbers[i] > max2 && numbers[i] != max1) {
            max2 = numbers[i];
        }
    }

    if (max1 == max2)
        printf("Loi: Khong ton tai phan tu lon thu hai (tat ca phan tu giong nhau).\n");
    else {
        printf("\nPhan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}

