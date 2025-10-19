#include <stdio.h>

int main() {
    // Khai bao và khoi tao gia tri cho 3 bien
    int a = 10;         // Bien so nguyên thu nhat
    int b = 20;         // Bien so nguyên thu hai
    float c = 15.75f;   // Bien so thuc

    // Tính tong cua ca 3 so và luu vào bien kieu float
    float tong_thuc = a + b + c;

    // Tính tong phan nguyên cua 3 so và luu vào bien kieu int
    int tong_nguyen = a + b + (int)c;

    // In ket qua ra man hinh
    printf("Tong thuc cua a, b, c: %.2f\n", tong_thuc);
    printf("Tong phan nguyen cua a, b, c: %d\n", tong_nguyen);

    return 0;
}
