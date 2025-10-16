#include<stdio.h>
#include<math.h>
int main(){
	double a = 1;
	double b = 2;
	double c = 3;
	double A = pow(a,3)+pow(b,2)+2*c+sqrt(a+b-c);
	printf("A=%.2f\n",A);
	return 0;
}
