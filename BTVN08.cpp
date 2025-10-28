#include <stdio.h>

int main(){

	int soM3, donGia1 = 6000, donGia2 = 7000, donGia3 = 8500, donGia4 = 10000, tienNuoc;
	printf("Nhap so m3 tieu thu: ");
	scanf("%d", &soM3);
	
	if (soM3 > 0 && soM3 <= 10) {
		tienNuoc = soM3 * donGia1;
	} else if (soM3 >= 11 && soM3 <= 20) {
		tienNuoc = ((soM3 - 10) * donGia2)+ (10 * donGia1);
	} else if (soM3 >= 21 && soM3 <= 30) {
		tienNuoc = ((soM3 - 20) * donGia3) + (10 * donGia2)+ (10 * donGia1);
	} else if (soM3 > 30) {
		tienNuoc = ((soM3 - 30) * donGia4) + (donGia3 * 10)+ (10 * donGia2)+ (10 * donGia1);
	}
	
	printf("Tong tien nuoc: %d VND", tienNuoc);
	

	return 0;
}

