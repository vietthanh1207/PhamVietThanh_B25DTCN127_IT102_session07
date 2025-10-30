#include <stdio.h>
int main(){
	long n;
	long a=0;
	
	printf("nhap vao mot so n nguyen duong:");
	scanf("%ld",&n);
	
	if(n<=0){
		printf("vui long nhap lai n la so nguyen duong\n");
		return 1; 
	}
	long b=n; 
	while(n>0){
		int u = n%10;
		a = a*10+u;
		n = n/10;
	}
	printf("%ld",a);
	if( a == b ){
		printf("\nso n la so doi xung");
	}
	else{	
		printf("\nso n khong phai la so doi xung");
	}	
	
	return 0;
}

