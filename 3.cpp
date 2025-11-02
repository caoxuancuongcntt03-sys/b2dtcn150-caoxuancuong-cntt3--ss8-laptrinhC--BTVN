#include <stdio.h>
int main(){
	int a[5],flag=0;
	printf("Nhap 5 so nguyen:");
	for (int i=0;i<5;i++){
		printf("Nhap a[%d]:",i);
		scanf("%d",&a[i]);
    }
    printf("\n Cac phan tu chan la:");
    for(int i=0;i<5;i++){
	
		if (a[i]%2==0){
			printf("%d",a[i]);
			flag=1;//tim thay so chan	
		}
	}
	if (flag==0){
		printf("Day khong co so chan");
		for(int i=0;i<5;i++){
			printf("\n%d",a[i]);
		}

	}
}

