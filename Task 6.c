#include <stdio.h>
int main(){
	int arr1[5];
	int arr2[5];
	int marr[10];
	int i;
	for(i=0;i<5;i++){
		printf("Enter the Value %d for Array 1:", i+1);
		scanf("%d", &arr1[i]);
	    printf("\nEnter the value %d for Array 2: ", i+1);
	    scanf("%d", &arr2[i]);
	}
	for(i=0;i<5;i++){
		marr[i]=arr1[i];
		marr[i+5]=arr2[i];
		
	}
	for(i=0;i<10;i++){
		printf("\nMerged array for value %d is %d", i, marr[i]);
	}
	return 0;
	
}