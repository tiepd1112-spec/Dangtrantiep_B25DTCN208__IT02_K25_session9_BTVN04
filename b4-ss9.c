#include <stdio.h>
int main(){
	int arr[100];
	int n;
	double sum = 0;
	
	do{
		printf("Nhap so pha tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>100){
			printf("Nhap lai n \n");
		}
	}while(n<1 || n>100);
	
	for(int i=0;i<n;i++){
		printf("Nhap phan tu a[%d]=",i);
		scanf("%d",&arr[i]);
	}
	
	printf("\n\nMang vua nhap: \n");
	for(int i=0;i<n;i++){
		sum = sum + arr[i];
		printf("%5d",arr[i]);
	}
	
	printf("\nTrung binh cac phan tu cua mang la: %.1lf",sum/n);
}


