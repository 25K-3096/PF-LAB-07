#include <stdio.h>

int main(){
	int marks;
	int pass[10],fail[10];
	int passCount=0,failCount=0;
	int i=0;
	int j;
	float passAvg=0,failAvg=0;

	printf("Enter marks for students (-1 to stop):\n");
	while(i<10){
		printf("Student %d: ",i+1);
		scanf("%d",&marks);
		if(marks==-1)break;
		if(marks>=0&&marks<=10){
			if(marks>=5){
				pass[passCount]=marks;
				passCount=passCount+1;
			}
			else{
				fail[failCount]=marks;
				failCount=failCount+1;
			}
			i=i+1;
		}
		else{
			printf("Invalid mark! Enter a value between 0 and 10.\n");
		}
	}

	printf("\nPassed Students' Marks: ");
	for(j=0;j<passCount;j=j+1){
		printf("%d ",pass[j]);
	}
	printf("\nFailed Students' Marks: ");
	for(j=0;j<failCount;j=j+1){
		printf("%d ",fail[j]);
	}

	for(j=0;j<passCount;j=j+1){
		passAvg=passAvg+pass[j];
	}
	for(j=0;j<failCount;j=j+1){
		failAvg=failAvg+fail[j];
	}

	if(passCount>0){
		passAvg=passAvg/passCount;
	}
	else{
		passAvg=0;
	}

	if(failCount>0){
		failAvg=failAvg/failCount;
	}
	else{
		failAvg=0;
	}

	printf("\nAverage of Passed Students: %.2f",passAvg);
	printf("\nAverage of Failed Students: %.2f\n",failAvg);
	return 0;
}
