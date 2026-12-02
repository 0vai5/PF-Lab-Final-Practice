// String and Number from data.txt
// Un donoun ko aik nayi data-2.txt paste krna hai.
// un donoun ko aik nayi data-3.txt mein paste krna hai with strcpy;

#include <stdio.h>
#include <string.h>

int main () {
	FILE *filePtr1, *filePtr2, *filePtr3;
	char str[7], copiedStr[7];
	int age;
	
	filePtr1 = fopen("data.txt", "r");
	
	// Character
	fgets(str, 6, filePtr1);
	printf("The str from data.txt: %s\n", str);
	
	strcpy(copiedStr, str);
	
	
	// Number
	fscanf(filePtr1, "%d", &age);
	printf("The age from data.txt: %d\n", age);
	
	
	
	fclose(filePtr1);
	
	filePtr2 = fopen("data-2.txt", "w");
	
	fprintf(filePtr2, "%s %d\n", str, age);
	
	fclose(filePtr2);
	
	filePtr3 = fopen("data-3.txt", "w");
	
	fprintf(filePtr3, "%s %d\n", copiedStr, age);
	
	fclose(filePtr3);
	
	
	
	
}

