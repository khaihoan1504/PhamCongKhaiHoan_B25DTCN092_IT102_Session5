#include <stdio.h>

int main(){
	
	char a, chuyenDoi;
	int hopLe = 1;
	printf("Nhap vao mot ki tu duy nhat: ");
	scanf("%c", &a);
	
	if (a >= 'a' && a <= 'z') {
		chuyenDoi = a - 32;
	} else if (a >= 'A' && a <= 'Z') {
		chuyenDoi = a + 32;
	} else {
		hopLe = 0;
		printf("Khong phai chu cai");
	} 
	
	if (hopLe == 1) {
		printf("Chuyen doi: %c", chuyenDoi);
	}

	return 0;
}

