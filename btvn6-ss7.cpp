#include <stdio.h>
int main(){
	int a,c=0;
	
	printf("nhap mot so nguyen:");
	scanf("%d",&a);
	
	while(a!=0){
		int b=a%10;
		c=c*10+b;
		a=a/10;
	}
	printf("so dao nguoc la %d\n",c);

	return 0;
}

