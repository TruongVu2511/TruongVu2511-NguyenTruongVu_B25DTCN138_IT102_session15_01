#include <stdio.h>

int minus(int a, int b){
	if(a > b){
	return a-b;
}
    if(a < b){
    return b-a;
	}
}
int accumulate(int a, int b){
	return a*b;
}
int main(){
	int a,b;
	printf("Nhap vao hai so a va b :");
	scanf("%d %d",&a,&b);
	minus(a,b);
	printf("Hieu hai so la : %d\n",minus(a,b));
	accumulate(a,b);
	printf("Tich hai so la : %d",accumulate(a,b));
	
	return 0;
}
