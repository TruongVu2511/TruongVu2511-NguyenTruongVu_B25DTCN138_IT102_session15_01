#include <stdio.h>

int sumOfDigits(int a){
	int sum = 0;
	if(a < 0){
		a = -a;
	}
	while(a != 0){
		sum += a % 10;
		a /= 10;
	}
	return sum;
}

int main(){
	int a;
	printf("Nhap vao so nguyen :");
	scanf("%d",&a);
	int result = sumOfDigits(a);
	printf("Tong cac chu so la : %d",result);
	
	return 0;
}
