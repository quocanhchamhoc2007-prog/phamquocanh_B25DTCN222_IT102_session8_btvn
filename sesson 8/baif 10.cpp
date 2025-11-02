#include<stdio.h>
#include<math.h>
int snt(int n) {
    if (n < 2) return 0; 
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; 
    }
    return 1;
}
int main (){

	int n ;
	int i ;
	int a[100000];
	printf("vui long nhap n ");
	scanf("%d",&n);
	printf("vui long nhap phan tu cho mang \n ");
	
	for (i=0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%d",a[i]);
		
		
	}
	printf("cac so nguyen to co trong mang la \n");
	int nguyento = 0 ;
	for (i=0;i<n;i++){
		if (snt(a[i])) {
            printf("%d ", a[i]);
            int coSoNguyenTo = 1;
        }
    }

    if (!nguyento) {
        printf("Mang khong chua so nguyen to.");
    }

    return 0;
}
	

