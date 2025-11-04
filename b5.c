#include<stdio.h>
int main (){
	int arr[100];
	int n;
	do{
		printf("Hay nhap so phan tu cua mang : ");
		scanf ("%d",&n);
		if(n<1 || n>100){
			printf("Nhap lai");
		}
	}while(n<1 || n>100);
	
	int i;
	for(i=0;i<n;i++){
		printf("\narr[%d] :",i);
		scanf("%d",&arr[i]);
	}
	
	printf("\nMang vua nhap la :");
	for(i=0;i<n;i++){
		printf("%5d",arr[i]);
	}
	
	int x;
	int count=0;
	printf("\nHay nhap x = ");
	scanf("%d",&x);
	
	for(i=0;i<n;i++){
		if(arr[i]==x){
			count++;	
		}
	}
	if(count==0){
		printf("%d khong co trong mang !", x);
    } else {
        printf("So %d xuat hien %d lan", x, count);
    }
    
}
