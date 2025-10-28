#include <stdio.h>
int main(){
	double thunhap,thue;
	printf("Nhap muc thu nhap 1 thang cua ban(trieu vnd): ");
	scanf("%lf",&thunhap);
	
	if (thunhap<0){
		printf("Ban chua co thu nhap");
		
	} else if(thunhap<=5000000){
		thue = thunhap*5/100;
		printf("Thue phai dong: %.0lf",thue);
		
	} else if(thunhap<=10000000){
		thue = thunhap*10/100;
		printf("Thue phai dong: %.0lf",thue);
	} else{
		thue = thunhap*15/100;
		printf("Thue phai dong: %.0lf",thue);
	}
	
	return 0;
}
