#include <stdio.h>

int main() {
  

    char filtered_string[100];

    printf("Enter a string with letters and numbers: ");

  
    scanf("%[^0-9]", filtered_string);

    printf("The filtered string (without numbers) is: %s\n", filtered_string);

    return 0;
}
