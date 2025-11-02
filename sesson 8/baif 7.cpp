#include<stdio.h>
int main(){
	int n ;
	int i ;
	int a[100000];
	printf("vui long chon so phan tu cho mang :");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		do{
		
	
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	
		if(a[i]%2==0){
			printf("vui long nhap phan tu la so le \n");
	}

	}while(a[i]%2==0);
}
		
			printf("cac so le la \n");
			for(i=0;i<n;i++){
				printf("%d\t",a[i]);
				
		}
		
		
		return 0 ;
		
		
	
}
