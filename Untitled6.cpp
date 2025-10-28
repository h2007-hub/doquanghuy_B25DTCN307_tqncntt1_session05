#include <stdio.h>

int main(void) {
    int m;                         // so m3 nuoc  
    long long total = 0;           // tong tien  (VND)

    printf("Nhap so m3: ");
    if (scanf("%d", &m) != 1 || m < 0) {
        printf("So m3 khong hop le.\n");
        return 0;
    }

    int remain = m;

    // Bac 1: 0-10 m3
    if (remain > 0) {
        int take = (remain > 10) ? 10 : remain;
        total += 1LL * take * 6000;
        remain -= take;
    }

    // Bac 2: 11-20 m3
    if (remain > 0) {
        int take = (remain > 10) ? 10 : remain;
        total += 1LL * take * 7000;
        remain -= take;
    }

    // Bac 3: 21-30 m3
    if (remain > 0) {
        int take = (remain > 10) ? 10 : remain;
        total += 1LL * take * 8500;
        remain -= take;
    }

    // Bac 4: tren 30 m3
    if (remain > 0) {
        total += 1LL * remain * 10000;
    }

    printf(

