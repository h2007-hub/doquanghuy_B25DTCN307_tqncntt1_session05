#include <stdio.h>

int main() {
    float diem;

    printf("Nhap diem trung binh: ");
    scanf("%f", &diem);

    if (diem >= 8.0 && diem <= 10.0) {
        printf("Hoc luc gioi\n");
    } else if (diem >= 6.5) {
        printf("Hoc luc kha\n");
    } else if (diem >= 5.0) {
        printf("Hoc luc trung binh\n");
    } else if (diem >= 0) {
        printf("Hoc luc yeu\n");
    } else {
        printf("Diem khong hop le\n");
    }

    return 0;
}

