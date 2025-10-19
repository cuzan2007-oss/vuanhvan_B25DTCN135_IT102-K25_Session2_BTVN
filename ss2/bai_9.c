#include <stdio.h>
#include <math.h>  // Thu vien toan hoc de dung ham sqrt()

int main() {
    // Khai bao va khoi tao gia tri 
    int a = 2;
    int b = 3;
    int c = 4;

    // Tinh bieu thuc: A = a³ + b² + 2c + ?(a + b - c)
    float A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    // In ket qua 
    printf("Gia tri cua bieu thuc A la: %.2f\n", A);

    return 0;
}
