#include <stdio.h>

int main(){
	
	int ve = 20000, age, ageHople = 1;
	float tienVe, dis;
	printf("Nhap Tuoi: ");
	scanf("%d", &age);
	
	if (age < 0 || age > 110) {
		ageHople = 0;
	}
	
	if (ageHople == 0) { 
		printf("Tuoi khong hop le");
	} else {
		if (age < 6) {
			dis = 0;
		} else if (age >= 6 && age <= 18) {
			dis = 0.5;
		} else if (age >= 19 && age <= 60) {
			dis = 1;
		} else if (age > 60) {
			dis = 0.7;
		}
		
		tienVe = ve * dis;
		
		printf("So tien ve: %.0f", tienVe);
		
		return 0;
		
	}
	
	
	
}
