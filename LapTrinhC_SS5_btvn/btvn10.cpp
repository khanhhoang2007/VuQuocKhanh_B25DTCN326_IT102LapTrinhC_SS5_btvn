#include <stdio.h>
int main(){
    int kWh, loaiHo;
    float tienBacThang = 0, phuPhi = 0, tienDien = 0;
    printf("Nhap so dien tieu thu trong thang (kWh): ");
    scanf("%d", &kWh);

    printf("Nhap loai ho tieu thu (1: Kinh doanh, 2: Gia dinh, 3: San xuat): ");
    scanf("%d", &loaiHo);
    if (kWh <= 50) {
        tienBacThang = kWh * 1500;
    } else if (kWh <= 100) {
        tienBacThang = 50 * 1500 + (kWh - 50) * 2000;
    } else if (kWh <= 200) {
        tienBacThang = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } else {
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }

    switch (loaiHo) {
        case 1:
            phuPhi = tienBacThang * 0.10;
            break;
        case 2:
            phuPhi = tienBacThang * 0.05;
            break;
        case 3:
            phuPhi = tienBacThang * 0.15;
            break;
        default:
            printf("Loai ho khong hop le.\n");
            return 1;
    }

    tienDien = tienBacThang + phuPhi;

    printf("Tien dien phai tra la: %.0f VND\n", tienDien);



    return 0;
    
}
