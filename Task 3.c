#include <stdio.h>
int main(){
		int i, n, j ;
			printf("Enter the numnber of inputs");
	scanf("%d", &n);
	int arr[n];
	int found=0;
	for(i=0;i<n;i++){
					printf("Enter the number %d\n", i+1);
	scanf("%d", &arr[i]);
		
	}
	
	
	
	for (i = 0; i < n; i++) {
        int count = 1;  
        if (arr[i] == -1)  
            continue;

        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                arr[j] = -1; 
            }
        }

        if (count > 1) {
            printf("Number %d occurs more than once.\n", arr[i]);
            found = 1;
        }
    }
    if (!found)
        printf("No duplicate elements found.\n");

    return 0;
        
}

