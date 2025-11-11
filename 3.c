#include <stdio.h>

int tinhGiaiThua(int n){
	int gt = 1;
	for(int i = 1; i <= n; i++){
		gt *= i;
	}
	return gt;
}

int main() {
	int n;
	int ketQua;
	printf("nhap mot so nguyen: ");
	scanf("%d", &n);
	ketQua = tinhGiaiThua(n);
	printf("giai thua cua %d la: %d\n", n, ketQua);
	
	return 0;
}
