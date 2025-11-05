#include <stdio.h>

int main() {
	int numbers[12];
    int n, i;
    int prices[n];
       printf("Nhap gia theo thang %d: ", i+1);
       scanf("%d", &prices[i]);
    
    int buyPrice = prices[12];
    int minLoss = -1;
    int sellMonth = -1;

    for(i = 1; i < n; i++) {
        if(prices[i] <= buyPrice) {
            int loss = buyPrice - prices[i];
            if(minLoss == -1 || loss < minLoss) {
                minLoss = loss;
                sellMonth = i + 1;
            }
        }
    }

    if(sellMonth == -1) {
        printf("Ban co the co lai.\n");
    } else {
        printf("Ban vao thang %d se lo %d.\n", sellMonth, minLoss);
    }

    return 0;
}
