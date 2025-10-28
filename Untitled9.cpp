#include <stdio.h>

int main() {
    float soKWh, tienBacThang = 0, phuPhi, tongTien;
    int loaiHo;

    // Nh?p d? li?u
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%f", &soKWh);
    printf("Nhap loai ho tieu dung (1: Ho gia dinh, 2: Ho kinh doanh, 3: Ho san xuat): ");
    scanf("%d", &loaiHo);

    // tinh tien dien theo bac thang  
    if (soKWh <= 50) {
        tienBacThang = soKWh * 1500;
    } else if (soKWh <= 100) {
        tienBacThang = 50 * 1500 + (soKWh - 50) * 2000;
    } else if (soKWh <= 200) {
        tienBacThang = 50 * 1500 + 50 * 2000 + (soKWh - 100) * 2500;
    } else {
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (soKWh - 200) * 3000;
    }

    // tinh phu phi theo loai ho  
    switch (loaiHo) {
        case 1: // H? gia ð?nh
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: // H? kinh doanh
            phuPhi = tienBacThang * 0.10;
            break;
        case 3: // H? s?n xu?t
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loai ho khong hop le!\n");
            return 0;
    }

    // Tong tien  
    tongTien = tienBacThang + phuPhi;

    // Xuat ket qua  
    printf("\n--- HOA DON TIEN DIEN ---\n");
    printf("So dien tieu thu: %.2f kWh\n", soKWh);
    printf("Tien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("Tong tien: %.0f VND\n", tongTien);

    return 0;
}


