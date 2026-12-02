#include <stdio.h>

int main() {
    FILE *filePtr;

    filePtr = fopen("data.txt", "a");

    // Check if the file opened successfully
    if (filePtr == NULL) {
        printf("Error: Could not open data.txt\n");
        return 1;
    }

    fputc("H", filePtr);
    fputs("Hello World", filePtr);
    
	
	

    fclose(filePtr);
    return 0;
}

