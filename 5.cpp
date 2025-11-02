#include <stdio.h>
int main(){
	int a[5];
	for(int i=0;i<5;i++){
		printf("Nhap a[%d]=",i);
		scanf("%d",&a[i]);
	}
	int max,min;
	max=a[0];
    min=a[0];
    for(int i=0;i<5;i++){
    	if(a[i]>max){
    		max=a[i];
		}
		if(a[i]<min){
			min=a[i];
		}
	}
	printf("Gia tri lon nhat la:%d\n",max);
	printf("Gia tri nho nhat la:%d\n",min);
	return 0;
    
}

