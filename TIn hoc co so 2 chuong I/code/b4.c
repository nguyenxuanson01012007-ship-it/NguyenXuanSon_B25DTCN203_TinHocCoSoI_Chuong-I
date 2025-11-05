#include<stdio.h>
#include<math.h>
int main (){
	double x;
	
	printf("Nhap so thuc x = ");
	scanf("%ld",&x);
	
	double can=sqrt(x);
	double mu3=pow(x,3);
	
	printf("Can bac hai cua x = %.2ld\n",can);
	printf("x^3 = %.2ld\n",mu3);
}

