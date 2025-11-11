#include <stdio.h>

int timMax(int arr[], int n){
	int max = arr[0];
	for(int i = 1; i < n; i++){
		if(arr[i] > max){
			max = arr[i];
		}
	}
	return max;
}

int main() {
	int n;
	int arr[100];
	printf("nhap phan tu cua mang: ");
	scanf("%d", &n);
	for(int i = 0; i < n; i++){
		printf("arr[%d] =", i);
		scanf("%d", &arr[i]);
	}
	int lonNhat = timMax(arr, n);
	printf("phan tu lon nhat trong mang la: %d\n", lonNhat);
	
	return 0;
}
