#include<stdio.h>
int main (){
	int arr[100];
	int n;
	 
	do{
		printf("Hay nhap so phan tu cua mang :");
		scanf("%d",&n);
		if(n < 1 ||n>100){
			printf("NHap khong hop le !");
		}
	}while(n<1 || n>100);
	
		int i;
	for(i=0;i<n;i++){
		printf("\nHay nhap cac phan tu arr[%d] ",i);
		scanf("%d",&arr[i]);
	}
	printf("\nMang vua nhap la : ");
	for(i=0;i<n;i++){
		printf("%d\t",arr[i]);
	}
	int temp=0;
	for(i=0;i<n-1;i++){
		for(int j=0;j<n-1-i;j++){
			if(arr[j]>arr[j+1]){
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	printf("\nMang sap xep = ");
	for(i=0;i<n;i++){
		printf("%d\t",arr[i]);
	}
}

