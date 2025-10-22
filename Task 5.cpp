#include <stdio.h>
#include <ctype.h>
int main(){
	char ch;
	int count=0;
	printf("Enter your text \t");
	while((ch = getchar())!='\n' && ch!= EOF){
		if(isspace(ch)){
			count++;
		}
		
	}
	printf("\nThe Total number of WHitespace characters is\n ----%d----", count);
}