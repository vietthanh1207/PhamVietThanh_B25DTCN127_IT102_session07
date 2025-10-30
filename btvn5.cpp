#include <stdio.h>
#include<math.h>
int main(){
	long n;
	
	do{
		printf("Nhap vao so can kiem tra n: ");
		scanf("%ld",&n);
		if(n<1){
			printf("Nhap lai n \n");
		}
	}while(n<1);
	
	int exponent = 0;
	long temp = n;
	while(temp>0){
		exponent++;
		temp = temp/10;
	}
	
	long sum = 0;
	temp = n;
	while(temp>0){
		int unit = temp%10;
		sum = sum+pow(unit,exponent);
		temp = temp/10;
	}
	if(sum==n){
		printf("%ld la so amstrong",n);
	}else{
		printf("%ld khong phai la so amstrong",n);
	}
	return 0;
}

