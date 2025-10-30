#include <stdio.h>
int main(){
	int n;
	
	do{
		printf("hay nhap mot so nguyen duong n: ");
		scanf("%ld",&n);
		if(n<1){
			printf("\nloi: nhap lai so n>1");
		}
	}
	
	while(n<1);
	
	int x;
	printf("hay nhap mot so x tu 0 den 9: ");
	scanf("%d",&x);
	
	int a = 0;
	long temp = n;
	while(temp>0){
		int unit = temp%10;
		if(unit==x){
			a++;
		}
		temp = temp/10;
	}
	printf(" %d xuat hien %d lan trong so %ld",x,a,n);

	return 0;
}

