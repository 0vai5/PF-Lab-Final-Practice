#include <stdio.h>
#include <stdlib.h>

int* createArray (int n) {
	int *arr = (int*)malloc(n * sizeof(int));
	
	if(arr == NULL) {
		printf("Error");
		exit(1);
	}
	
	return arr;
}

void inputSales(int *s, int n) {
	int i;
	for(i = 0; i < n; i++) {
		printf("enter the sales for Day %d: ", i + 1);
		scanf("%d", &s[i]);
	}
}

void displaySales(int *s, int n) {
	int i;
	for(i = 0; i < n; i++) {
		printf("The Sales for Day %d: %d\n", i + 1, *(s + i));
	}
}

void totalSales(int *s, int n, int *total) {
	int i;
	for(i = 0; i < n; i++) {
		*total += *(s + i);
	}
	
}

int* findHighest(int *s, int n) {
	int *max = s,i;
	
	for(i = 0 ; i < n; i++) {
		if(*(s + i) > *max) {
			max = s + i;
		}
	}
	
	return max;
}

int* findLowest(int *s, int n) {
	int *min = s,i;
	
	for(i = 0 ; i < n; i++) {
		if(*(s + i) < *min) {
			min = s + i;
		}
	}
	
	return min;
}

void extendRecord(int **s, int *n, int extra) {
	int *temp = (int*)realloc(**s, extra);
	free(s);
	**s = *temp;
	
	for(i = n;i < n + extra - 1;i++) {
		scanf("%d", &s[i]);
	}
}

int main () {
	int n, salesTotal = 0;
	
	printf("Enter the number of days to be saved: ");
	scanf("%d", &n);
	
	int *sales = createArray(n);
	
	
	int *bonus = (int*)calloc(n, sizeof(int));
	
	if(bonus == NULL) {
		printf("Error");
		exit(1);
	}
	
	inputSales(sales, n);
	displaySales(sales, n);
	
	totalSales(sales, n, &salesTotal);
	
	printf("The total sales are: %d", salesTotal);
	
	int *highest = findHighest(sales, n);
	int *lowest = findLowest(sales, n);
	
	
}
