#include <stdio.h>
int main(){
	float dtb;
	printf("Nhap diem trung binh cua ban: ");
	scanf("%f",&dtb);
	
	if(dtb>=0||dtb<=10){
			if(dtb>=8){
				printf("Hoc luc gioi");
			} else if(dtb>=6.5){
	 			printf("Hoc luc kha");
			} else if(dtb>=5){
				printf("Hoc luc trung binh");
			} else if(dtb>=3.5){
				printf("Hoc luc yeu");
			} else {
				printf("Hoc luc kem");
	}
		
	} else{
		printf("Diem khong hop le!");
	}
		
	return 0;
	
}
