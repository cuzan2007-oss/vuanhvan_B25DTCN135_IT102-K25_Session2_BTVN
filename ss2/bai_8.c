#include <stdio.h>

int main() {
    int number = 12345;
    int result = 0;

    while (number > 0) {
        int digit = number % 10;       // Lay chu so cuoi cung
        result = result * 10 + digit;  // Ghep vao ket qua theo thu tu nguoc
        number = number / 10;          // Bo chu so cuoi
    }

    printf("So dao nguoc là: %d\n", result);

    return 0;
}
