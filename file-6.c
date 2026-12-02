#include <stdio.h>
#include <string.h>

int main () {
	FILE *ptr1, *ptr2;
	char str1[7], str2[7];
	
	ptr1 = fopen("data-2.txt", "r");
	
	fgets(str1, 6, ptr1);
	fgets(str2, 6, ptr2);
	
	if(!(strcmp(str1, str2))) {
		printf("Hellow");
	} else {
		printf("Not Hellow");
	}
}
