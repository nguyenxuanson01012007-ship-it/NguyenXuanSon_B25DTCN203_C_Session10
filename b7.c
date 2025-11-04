#include<stdio.h>
int main (){
	int arr[100];
	int n,x;
	
	do{
		printf("Hay nhap so phan tu cua mang ");
		scanf("%d",&n);
		if(n<1 || n>100){
			printf("so ban nhap khong hop le!");
		}
	}while(n<1 || n> 100);
	
	int i,j;
	for(i=0;i<n;i++){
		printf("arr[%d] ",i);
		scanf("%d",&arr[i]);
	}
	
	printf("\nMang vua nhap la : ");
	for(i=0;i<n;i++){
		printf("%5d",arr[i]);
	}
	
	int temp=0;
	
//	for(i=0;i<n-1;i++){
//		for(j=0;j<n-1-i;j++){
//			if(arr[j]>arr[j+1]){
//				temp=arr[j];
//				arr[j]=arr[j+1];
//				arr[j+1]=temp;
//			}
//		}		
//	}
////	printf("\nMang sap xep la :");
////	for(i=0;i<n;i++){
////		printf("%5d",arr[i]);
////	}
	
	printf("\nHay nhap gia tri can tim :");
	scanf("%d",&x);
	
	
    int left = 0, right = n - 1;
    int mid;
    int found = -1;

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            found = mid;
            break;
        }
        else if (arr[mid] <x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    if (found != -1)
        printf("So %d xuat hien %d lan",x,found);
    else
        printf("Khong tim thay");

}


