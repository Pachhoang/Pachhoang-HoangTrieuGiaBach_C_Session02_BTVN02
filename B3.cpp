#include <stdio.h>
int main(){
    int a = 20;
    int b = 5;
 int tong = a + b; // Tinh tong cua a va b
    int hieu = a - b; // Tinh hieu cua a va b
    int tich = a * b; // Tinh tich cua a va b
    int thuong = a / b; // Tinh thuong cua a va b (chia lay phan nguyen)

    printf("Tong: %d + %d = %d\n", a, b, tong);
    printf("Hieu: %d - %d = %d\n", a, b, hieu);
    printf("Tich: %d * %d = %d\n", a, b, tich);
    printf("Thuong: %d / %d = %d\n", a, b, thuong);

    return 0;
}
