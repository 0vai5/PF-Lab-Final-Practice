#include <stdio.h>
#include <string.h>

#define MAX 10

int main () {
	int n = 2, i, j;
	char names[n][100];
	int rolls[n];
	float quizzes[n][3];
	FILE *marksPTR, *rollsPTR, *namesPTR;
	float maxAvg = -1.0;
	char maxAvgStudent[100];
	int roll;
	char name[100];
	float q1, q2, q3, avg;
	
	// n and while loop are skipped to save time
	
	marksPTR = fopen("marks.txt", "w");
	
	if(marksPTR == NULL) {
		printf("File Error");
		return 1;
	}
	
	for(i = 0; i < n; i++) {
		printf("Enter the Student %d name: ", i + 1);
		scanf(" %[^\n]", names[i]);
		
		printf("Enter the roll number for student %d: ", i + 1);
		scanf("%d", &rolls[i]);
		
		for(j = 0; j < 3; j++) {
			printf("Enter the q%d for student %d: ", j + 1,i + 1);
			scanf("%f", &quizzes[i][j]);	
		}
		
		fprintf(marksPTR, "%d,%s,%f,%f,%f\n", rolls[i], names[i], quizzes[i][0], quizzes[i][1], quizzes[i][2]);
	}
	
	fclose(marksPTR);
	
	rollsPTR = fopen("rolls.txt", "w");
	
	if(rollsPTR == NULL) {
		printf("File Error");
		return 1;
	}
	
	for(i = 0; i < n; i++) {
		fprintf(rollsPTR, "%d ", rolls[i]);
	}
	
	fclose(rollsPTR);
	
	namesPTR = fopen("names.txt", "w");
	
	if(namesPTR == NULL) {
		printf("File Error");
		return 1;
	}
	
	for(i = 0; i < n; i++) {
		fprintf(namesPTR, "%s\n", names[i]);
	}
	
	fclose(namesPTR);
	
	marksPTR = fopen("marks.txt", "r");
	
	if(marksPTR == NULL) {
		printf("File Error");
		return 1;
	}
	
		
	while (fscanf(marksPTR, " %d,%99[^,],%f,%f,%f", &roll, name, &q1, &q2, &q3) == 5) {
    	avg = (q1 + q2 + q3) / 3;
    	
    	if(avg > maxAvg) {
    		maxAvg = avg;
    		strcpy(maxAvgStudent, name);
		}
	}
	
	fclose(marksPTR);
	
	printf("Highest Avg is of %s: %.2f", maxAvgStudent, maxAvg);
	
	
	
	
	return 0;
}
