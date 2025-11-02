#include<stdio.h>
int main(){
	int n ;
	int i;
	int a[10000];
	printf("vui long nhap n :");
	scanf("%d",&n);
	printf("vui long nhap phan tu cho mang ");
	for(i=0;i<n;i++){
	
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
	int min = a[0];
	int max = a[0];
	for(i=0;i<n;i++){
		if(a[i]<min){
			
			min = a[i];
	}
		if(a[i]>max){
			
			max = a[i];
	}
	}
	printf("so lon nhat la :%d\n",max);
	printf("so nho nhat la :%d\n",min);
	return 0 ;
}
	
		
	
	
