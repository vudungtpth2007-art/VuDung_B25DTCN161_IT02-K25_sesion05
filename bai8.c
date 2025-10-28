#include <stdio.h>

int main() {
    float soM3, tien;

    printf("Nhap so m3 nuoc tieu thu: ");
    scanf("%f", &soM3);

    if (soM3 < 0) {
        printf("So m3 khong hop le\n");
        return 0;
    }

    if (soM3 <= 10) {
        tien = soM3 * 6000;
    } else if (soM3 <= 20) {
        tien = 10 * 6000 + (soM3 - 10) * 7000;
    } else if (soM3 <= 30) {
        tien = 10 * 6000 + 10 * 7000 + (soM3 - 20) * 8500;
    } else {
        tien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (soM3 - 30) * 10000;
    }

    printf("So tien phai tra: %.0f VNÐ\n", tien);

    return 0;
}

