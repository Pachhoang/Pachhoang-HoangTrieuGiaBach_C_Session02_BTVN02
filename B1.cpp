#include <stdio.h>
int main(){
	short a = 10; // short: so nguyen nho, 2 byte
	int b = 100; // int: so nguyen thong thuong, 4 byte
	long c = 1000; // long: so nguyen lon hon int, 4 hoac 8 byte
	long long d = 10000; // longlong: so nguyen rat lon, 8 byte
	unsigned short e = 20; // unsigned short: so nguyen nho, 2 byte
	unsigned int f = 200; // unsigned int: so nguyen thong thuong, 4 byte
	unsigned long g = 2000UL; // unsigned long: so nguyen duong lon hon, 4 hoac 8 byte tuy he thong
    unsigned long long h = 20000ULL; // unsigned long long: so nguyen duong rat lon, it nhat 8 byte
    char ch = 'A'; // char: ky tu don, thuong chiem 1 byte (luu ky tu hoac so nho)
	return 0;
}
