#include<stdio.h>
int main(){
	int sochan = 0;
	
	int a[]={1,2,3,4,5};
	for(int i=0;i<5;i++){
		if(a[i]%2==0){
			printf("cac so chan la :%d\n ",a[i]);
			sochan = 1;
			
		}
		if(sochan == 0 ){
			printf("mang không chua so chan.\n");
		}
			
		}
		return 0 ;
}
