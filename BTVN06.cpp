#include <stdio.h>

int main(){
	
	float a, b, ketQua;
	
	int coLoi = 1;
	
	char toanTu;
	
	printf("Nhap a: ");
	scanf("%f", &a);
	printf("Nhap b: ");
	scanf("%f", &b);
	
	printf("Nhap toan tu: ");
	scanf(" %c", &toanTu);
	
	switch (toanTu) {
		case '+':
			ketQua = a + b;
			break;
		case '-':
			ketQua = a - b;
			break;
		case '/':
			if (b == 0) {
				printf("Loi: Khong the chia cho 0");
				coLoi = 0;
			} else {
				ketQua = a / b;
			}
			break;
		case '*':
			ketQua = a * b;
			break;
		default:
			printf("\nLoi: Toan tu khong hop le");
			coLoi = 0;
					
	}
	
	if (coLoi == 1) {
		printf("\nKet qua: %.2f", ketQua);
	}
	
	
	
	return 0;
				
}
	
	
	




