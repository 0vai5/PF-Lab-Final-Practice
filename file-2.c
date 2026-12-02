#include <stdio.h>

int main() {
    FILE *filePtr;
    int ch; // Changed from 'char c' to 'int ch'

    filePtr = fopen("data.txt", "r");

    // Check if the file opened successfully
    if (filePtr == NULL) {
        printf("Error: Could not open data.txt\n");
        return 1;
    }

    ch = fgetc(filePtr);
    
    // Check if the file wasn't completely empty
    while(ch != EOF) {
    	printf("%c", ch);
    	ch = fgetc(filePtr);
	}
	

    fclose(filePtr);
    return 0;
}

