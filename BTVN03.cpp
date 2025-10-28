#include <stdio.h>
#include <string.h>

int main(){
	
	float diem, diemHople = 1;
	char hocLuc[12];
	
	printf("Nhap diem: ");
	scanf("%f", &diem);
	
	if (diem < 0 || diem > 10) {
		diemHople = 0;
		printf("Diem khong hop le.");
	} else if (diem >= 8) {
		strcpy(hocLuc, "gioi");
	} else if (diem >= 6.5) {
		strcpy(hocLuc,  "kha");
	} else if (diem >= 5) {
		strcpy(hocLuc, "trung binh");
	} else if (diem < 5) {
		strcpy(hocLuc, "yeu");
	} 
	
	if (diemHople == 1){
		printf("Hoc luc %s", hocLuc);
	}
	
	return 0;
}

