#include <stdio.h>

int main(){

	float soTien, thuePhaiDong, thueSuat;
	
	printf("So tien: ");
	scanf("%f", &soTien);
	
	if (soTien <= 5) {
		thueSuat = 5;
	} else if (soTien > 5 && soTien <= 10) {
		thueSuat = 10;
	} else if (soTien > 10){
		thueSuat = 15;
	}
	
	thuePhaiDong = soTien * (thueSuat / 100);
	
	printf("Thue thu nhap phai dong: %.2f", thuePhaiDong);
	
	return 0;
}

