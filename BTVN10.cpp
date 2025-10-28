#include <stdio.h>

int main(){
	
	int luaChon, sum, hopLe;
	float soW, phuPhi;
	printf("====CHON HO TIEU DUNG====");
	printf("\n|(1) HO GIA DINH        |");
	printf("\n-------------------------");
	printf("\n|(2) HO KINH DOANH      |");
	printf("\n-------------------------");
	printf("\n|(3) HO SAN XUAT        |");
	printf("\n=========================");
	printf("\nNhap lua chon: ");
	scanf("%d", &luaChon);
	
	switch (luaChon) {
		case 1:
			phuPhi = 5;
			hopLe = 1;
			break;
		case 2:
			phuPhi = 10;
			hopLe = 1;
			break;
		case 3:
			phuPhi = 8;
			hopLe = 1;
			break;
		default:
			hopLe = 0;
	}
	
	if(hopLe == 0) {
		printf("Khong hop le.");
	} else if (hopLe == 1) {
		printf("\nNhap so kWh tieu thu trong thang: ");
		scanf("%f", &soW);
		if (soW < 0) {
			printf("\nKhong hop le.");
		} else {
			if (0 < soW && soW <= 50) {
				sum = (soW * 1500) + ((soW * 1500) * (phuPhi / 100));
			} else if ( 51 <= soW && soW <= 100) {
				sum = (soW * 2000) + ((soW * 2000) * (phuPhi / 100));
			} else if ( 101 <= soW && soW <= 200) {
				sum = (soW * 2500) + ((soW * 2500) * (phuPhi / 100));
			} else if (soW > 200) {
				sum = (soW * 3000) + ((soW * 3000) * (phuPhi / 100));
			} 
			
			printf("\nTien dien: %d", sum);
		}
	}
	

	return 0;
}

