#include <stdio.h>

int main() {
    float diem;

    printf("Nhap Diem : ");
    scanf("%f", &diem);

    if (diem < 0 || diem > 10) {
        printf("Loi: Diem khong hop le!\n");
        return 1;  // K?t thúc chýõng tr?nh
    }

    if (diem >= 8) {
        printf("Hoc luc gioi\n");
    } else if (diem >= 6.5) {
        printf("Hoc luc kha\n");
    } else if (diem >= 5) {
        printf("Hoc luc trung binh\n");
    } else {
        printf("Hoc luc yeu\n");
    }

    return 0;
}




 





