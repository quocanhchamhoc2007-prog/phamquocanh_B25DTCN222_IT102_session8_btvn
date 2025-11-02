#include<stdio.h>
int main(){
	
	int i;
	int a[5];
	printf("nhap phan tu cho mang \n ");
	for (i=0;i<5;i++){

		printf("a[%d]=",i);
		scanf("%d",&a[i]);
		
		
	}
		for (i=0;i<5;i++){
		
			if(a[i]%2==0){
				a[i]=a[i]+3;
		}else{
			a[i]=a[i]+2;
		
		}
			}
		for (i=0;i<5;i++){
			printf("%d",a[i]);
	}
	return 0 ;
	
}
