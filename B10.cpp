#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main(){
	double a = 3;
	double b = 4;
	double c = 2;
	double S = (sqrt(pow(a,2)+pow(b,2))/(c+1))+((a*b)/c)-(sqrt((abs(a-b))+(pow(c,2))));
	printf("S = %.2f\n",S);
	return 0;
}
