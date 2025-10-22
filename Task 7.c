#include <stdio.h>
int main(){
	int arr[10];
	int search;
	int i;
	for(i=0;i<10;i++){
			printf("Enter the Value %d for Array:", i+1);
		scanf("%d", &arr[i]);
		
	}
	printf("Which Number are you looking for?");
	scanf("%d", &search);
	int found=0;
    for(i=0;i<10;i++){
    	if(search==arr[i]){
    		printf("Element is found on Index %d", i);
    		found=1;
			return -1;
    	
		}
    }
    if(found != 1){
    	printf("NO Element found");
    	
	}
return 0;

}
