#include <stdio.h>

int main() {
    float a, b, kq;
    char op;

    // Nh?p 2 s? th?c
    printf("Nhap so a: ");
    scanf("%f", &a);
    printf("Nhap so b: ");
    scanf("%f", &b);

    // Nh?p toán t?
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);  //cco khoang trang truoc % de loai bo ki tu enter con lai  

    // Tính toán b?ng switch-case
    switch (op) {
        case '+':
            kq = a + b;
            printf("Ket qua: %.2f\n", kq);
            break;
        case '-':
            kq = a - b;
            printf("Ket qua: %.2f\n", kq);
            break;
        case '*':
            kq = a * b;
            printf("Ket qua: %.2f\n", kq);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                kq = a / b;
                printf("Ket qua: %.2f\n", kq);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
    }

    return 0;
}

