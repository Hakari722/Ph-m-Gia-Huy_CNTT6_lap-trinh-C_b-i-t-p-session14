#include <stdio.h>

int tinhTong(int a, int b){
	int kp;
	kp = a + b;
	return kp;
}

int main() {
	int x, y;
	int tong;
	printf("nhap so thu nhat: ");
	scanf("%d", &x);
	printf("nhap so thu hai: ");
	scanf("%d", &y);
	tong = tinhTong(x, y);
	printf("tong cua so %d va so %d la: %d\n ", x, y, tong);
	return 0;
}
