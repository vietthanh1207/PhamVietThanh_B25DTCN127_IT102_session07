#include <stdio.h>
int main(){
	int a,b;
	
	printf("nhap vao chieu dai va chieu rong cua hinh chu nhat");
	printf("\nchieu dai: ");
	scanf("%d",&a);
	printf("\nchieu rong:");
	scanf("%d",&b);
	
	if (a <= 0 || b <= 0) {
        printf("Chieu dai và chieu rong phai là so nguyen duong.\n");
        return 1;
    }
	for(int i=1;i<=a; i++){
		for(int j=1;j<=b;j++){
			if(i==a || j==b || i==1 || j==1){
				printf("*\t");
			}else{
				printf("\t");
			}
		}
		printf("\n");
	}

	

	return 0;
}

