#include <stdio.h>
int main(){
	int tuoi;
	double tien,giave; //gia ve 20.000vnd
	giave = 20000;
	printf("Nhap tuoi cua hanh khach: ");
	scanf("%d",&tuoi);
	
	if(tuoi<=6){
		printf("Mien phi");
	} else if(tuoi>6||tuoi<=18){
		tien = giave*0.5;
		printf("So tien phai tra la: %.0lf",tien);
	} else if(tuoi>=19||tuoi<=60){
		printf("So tien phai tra la: %.0lf",giave); //tra 100% so tien
	} else{ //>60 tuoi 
		tien = giave*0.7;
		printf("So tien phai tra la: %.0lf",tien);
	}
	return 0; 
}
