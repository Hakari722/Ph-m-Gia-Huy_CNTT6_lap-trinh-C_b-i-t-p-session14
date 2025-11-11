#include <stdio.h>

int timUCLN(int a, int b){
	if(a < 0){
		a = -a;
	}
	if(b < 0){
		b = -b;
	}
	while (b != 0){
		int temp = b;
		b = a % b;
		a = temp;
	}
	return a;
}

int main() {
	int x, y, ketQua;
	printf("nhap so thu nhat: ");
	scanf("%d", &x);
	printf("nhap so thu hai: ");
	scanf("%d", &y);
	ketQua = timUCLN(x, y);
	printf("uoc chung lon nhat cua %d va %d la: %d\n", x, y, ketQua);
	
	return 0;
}
