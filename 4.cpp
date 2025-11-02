#include <stdio.h>
int main(){
	int n,a[n];
	printf("Nhap vao so phan tu mang:");
	scanf("%d",&n);
	for (int i=0;i<n;i++){
		printf("Nhap a[%d]=",i+1);
		scanf("%d",&a[i]);
	}
}

