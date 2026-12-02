//#include <stdio.h>
//#include <stdlib.h>
//
//int main () {
//	int n, i, m;
//	
//	printf("Enter the number of steps to be recorded: ");
//	scanf("%d", &n);
//	
//	int *numberOfSteps = (int *)malloc(n * sizeof(int));
//	
//	if(numberOfSteps == NULL) {
//		printf("Hello World");
//		return 1;
//	}
//	
//	for(i = 0; i < n; i++) {
//		int x;
//		scanf("%d", &x);
//		numberOfSteps[i] = x;
//	};
//	
//	
//	printf("Enter the number of days to be increased: ");
//	scanf("%d", &m);
//	
// 	int *temp = (int *)realloc(numberOfSteps, (m + n) * sizeof(int));
//	
//	if (temp == NULL) {
//        printf("Memory reallocation failed\n");
//        free(numberOfSteps); 
//        return 1;
//	}
//	
//	numberOfSteps = temp;
//	
//	for(i = n; i < m + n; i++) {
//		int x;
//		scanf("%d", &x);
//		numberOfSteps[i] = x;
//	}
//	
//	
//	for(i = 0; i < m+n; i++) {
//		printf("The Steps of Day %d: %d", i + 1, numberOfSteps[i]);
//		printf("\n");
//	}
//	
//	free(numberOfSteps);
//	
//	return 0;
//	
//	
//}
