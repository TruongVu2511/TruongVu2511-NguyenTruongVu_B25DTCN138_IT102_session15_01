#include <stdio.h>

int reverseNumber(int a){
	int reverse = 0;
	int sign = 1;
	if(a < 0){
		sign = -1;
		a =-a;
	}
	while(a != 0 ){
		reverse = reverse*10 + a % 10;
		a /= 10;
	}
	return reverse*sign;
}

int main(){
	int a; 
	printf("Nhap vao so nguyen :");
	scanf("%d",&a);
	int result = reverseNumber(a);
	printf("So dao nguoc la : %d",result);
	
	
	return 0;
}
