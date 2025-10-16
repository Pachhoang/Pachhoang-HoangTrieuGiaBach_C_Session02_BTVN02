#include<stdio.h>
int main(){
	int number = 12345;
	int result = 0;
	int temp = number; 
	  while (temp > 0) {
	  	int digit = temp % 10;
	    result = result * 10 + digit;
   temp /= 10;
}
    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);
	return 0;
}
