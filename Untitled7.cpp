#include <stdio.h>

int main() {
    char c;

    // Nhap vao mot ki tu duy nhat  
    printf("Nhap mot ky tu: ");
    scanf("%c", &c);

    // Kiem tra va chuyen doi  
    if (c >= 'a' && c <= 'z') {
        // Ch? thý?ng -> ch? hoa
        c = c - 32;
        printf("Chu hoa tuong ung: %c\n", c);
    } else if (c >= 'A' && c <= 'Z') {
        // Ch? hoa -> ch? thý?ng
        c = c + 32;
        printf("Chu thuong tuong ung: %c\n", c);
    } else {
        // Không ph?i ch? cái
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

