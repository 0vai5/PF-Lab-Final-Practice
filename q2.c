#include <stdlib.h>
#include <stdio.h>
#include <string.h>

struct Book {
	char *title;
	double	price;
};

int main () {
	int n, i, maxIdx = 0;
	
	printf("Enter the number of Books: ");
	scanf("%d", &n);
	
	struct Book *books = (struct Book *)malloc(n* sizeof(struct Book));
	if(books == NULL) {
		printf("Allocation Failed");
		return 1;
	}
	
	for(i = 0; i < n; i++) {
		char x[100];
		printf("Enter the title of the book: ");
		scanf(" %[^\n]", x);
		
		printf("\n");
		
		books[i].title = (char *)malloc((strlen(x) + 1) * sizeof(char));
		
		if(books[i].title == NULL) {
			printf("Allocation Failed");
			return 1;
		}
		
		strcpy(books[i].title, x);
		
		printf("Enter the price of the book: ");
		scanf("%lf", &books[i].price);
	}
	
	for(i = 0; i < n; i++) {
		if(books[i].price > books[maxIdx].price) {
			maxIdx = i;
		}
	};
	
	printf("Maximum price is: %lf", books[maxIdx].price);
	
	for(i = 0; i < n; i++) {
		free(books[i].title);
	}
	
	free(books);
	
	
	
	
}
