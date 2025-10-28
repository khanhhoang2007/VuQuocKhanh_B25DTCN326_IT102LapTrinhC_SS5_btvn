#include <stdio.h>
int main(){
    float heSoLuong;
    int ngayCong, chucVu;
    long phuCap = 0, thuong = 0;
    long luong;

    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &ngayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("Chuc vu khong hop le.\n");
    }

    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    }

    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;

    printf("Luong cua nhan vien la: %ldVND\n", luong);


    return 0;
    
    
}
