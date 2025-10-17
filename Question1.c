#include <stdio.h>
int main(){
	int arr[5],fifth;
	int i;
	for(i=0;i<5;i++){
		printf("enter value number %d: ",i+1);
		scanf("%d", &arr[i]);
	}
	fifth = arr[4];
	for(i=4;i>0;i--){
		arr[i]= arr[i-1];
	}
	arr[0]=fifth;
	for(i=0;i<5;i++){
		printf("%d\n", arr[i]);
	}
	return 0;
} 
