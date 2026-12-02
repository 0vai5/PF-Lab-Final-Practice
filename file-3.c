#include <stdio.h>

int main() {
    FILE *filePtr;
    char ch[7]; // Changed from 'char c' to 'int ch'

    filePtr = fopen("data.txt", "r");

    // Check if the file opened successfully
    if (filePtr == NULL) {
        printf("Error: Could not open data.txt\n");
        return 1;
    }

    fgets(ch, 6, filePtr);
    printf("%s",ch);
    
	
	

    fclose(filePtr);
    return 0;
}

