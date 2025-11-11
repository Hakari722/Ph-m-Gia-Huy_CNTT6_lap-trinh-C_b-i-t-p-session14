#include <stdio.h>

void inMang(int arr[], int n){
	printf("cac phan tu trong mang la: ");
	for(int i = 0; i < n; i++){
		printf("%d ", arr[i]);
	}
	printf("\n");
}

int main() {
	int n;
	int arr[100];
	printf("nhap so phan tu cua mang: ");
	scanf("%d", &n);
	for(int i = 0; i < n; i++){
		printf("arr[i] =", i);
		scanf("%d", &arr[i]);
	}
	inMang(arr, n);
	return 0;
}
