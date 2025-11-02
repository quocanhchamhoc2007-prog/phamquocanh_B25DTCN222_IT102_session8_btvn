#include<stdio.h>
int main (){
	int n ;
	printf("vui long nhap n :");
	scanf("%d",&n);
	int a[n];
	int i ;
	printf("vui long nhap phan tu cho mang a \n");
	
	for(i=0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
	printf("cac phan tu trong mang la :\n");
	
	for (i=0;i<n;i++){
		printf("%d \t ",a[i]);
	}
	return 0 ;
}
		
