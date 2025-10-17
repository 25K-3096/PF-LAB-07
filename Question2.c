#include <stdio.h>
int main(){
	int arr[10];
	int i,scanval;
	for(i=0;i<10;i++){
		printf("Enter number %d: ", i+1);
		scanf("%d",&arr[i]);
	}
	printf("\nEnter search value: ");
	scanf("%d",&scanval);
	int count =0;
	for(i=0;i<10;i++){
		if(arr[i]==scanval){
			count +=1;
		}
	}
	if(count!=0){
		printf("Your num occured %d times in the array", count);
	}
	else{
		printf("number not found");
	}
	
	
	
	return 0;
}
