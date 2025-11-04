#include<stdio.h>
int main (){
	int arr[]={23,45,67,87,98};
	int x=87;
	int size =sizeof(arr)/sizeof(int);
	int flag = -1;
	
	for(int i = 0;i < size;i++){
		if(arr[i]==searchValue){
			flag=i;
			break;
		}
	}
	if(flag != -1){
		printf("Phan tu can tim o vi tri %d\n",flag);
	}else{
		printf("Khong tim thay !");
	}
}


