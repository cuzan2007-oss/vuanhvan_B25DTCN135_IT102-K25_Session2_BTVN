#include <stdio.h>

int main() {
    int chieu_dai = 10; // Bien so nguyen bieu dien chieu dai hinh chu nhat
    int chieu_rong = 5; // Bien so nguyen bieu dien chieu rong hinh chu nhat

    int chu_vi = 2 * (chieu_dai + chieu_rong); // Tinh chu vi hinh chu nhat
    int dien_tich = chieu_dai * chieu_rong;   // Tinh dien tich hinh chu nhat

    // In ket qua ra man hinh
    printf("Chu vi hinh chu nhat: %d\n", chu_vi);
    printf("Dien tich hinh chu nhat: %d\n", dien_tich);

    return 0;
} 
