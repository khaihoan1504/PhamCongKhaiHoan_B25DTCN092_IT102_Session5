#include <stdio.h>

int main(){

	float heSoluong;
	int ngayCong, luaChon, phuCap, thuong, luong, hopLe;
	
	printf("=====CHON CHUC VU=====\n");
	printf("|(1) Nhan vien       |\n");
	printf("----------------------");
	printf("\n|(2) To truong       |\n");
	printf("----------------------");
	printf("\n|(3) Quan ly         |\n");
	printf("======================");
	printf("\nNhap lua chon: ");
	scanf("%d", &luaChon);
	
	switch (luaChon) {
		case 1:
			phuCap = 500000;
			hopLe = 1;
			break;
		case 2:
			phuCap = 1000000;
			hopLe = 1;
			break;
		case 3:
			phuCap = 2000000;
			hopLe = 1;
			break;
		default:
			hopLe = 0;
	
	}
	
	if (hopLe == 1) {
	
	
		printf("\nNhap he so luong: ");
		scanf("%f", &heSoluong);
	
		printf("\nNhap ngay cong: ");
		scanf("%d", &ngayCong);
	
		if (ngayCong > 31 || ngayCong <0) {
		printf("\nNgay cong khong hop le.");
		} else if (26 < ngayCong) {
		thuong = (ngayCong - 26) * 200000;
		luong = ngayCong * 160000 * heSoluong + phuCap + thuong;
		printf("\nLuong thang nhan ve: %d", luong);
		} else if (ngayCong <= 26) {
		luong = ngayCong * 160000 * heSoluong + phuCap;
		printf("\nLuong thang nhan ve: %d", luong);
		}
	
	} else if (hopLe == 0) {
		printf("Khong hop le");

	}
	
	
	
	return 0;
}

