#include<stdio.h>
int main(){
	int numbers[6]={3,7,1,5,9,4};
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	int tmp;
	printf("Mang: %d\n",numbers[i]);
	for(i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			if(numbers[j]>numbers[j+1]){
					tmp=numbers[j];
					numbers[j]=numbers[j+1];
					numbers[j+1]=tmp;	
			}
		}
	}
	printf("Mang sau khi sap xep la: \n");
	for(i=0;i<size;i++){
		printf("%d\t",numbers[i]);
	}
}
