#include <stdio.h>

int main() {
    int tuoi;
    float giaVe = 20000;
    float soTien;

    printf("Nhap Tuoi : ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
    } else {
        if (tuoi < 6) {
            soTien = giaVe * 0.0;
        } else if (tuoi <= 18) {
            soTien = giaVe * 0.5;
        } else if (tuoi <= 60) {
            soTien = giaVe * 1.0;
        } else {
            soTien = giaVe * 0.7;
        }

        printf("So tien ve : %.0f VNÐ\n", soTien);
    }

    return 0;
}

