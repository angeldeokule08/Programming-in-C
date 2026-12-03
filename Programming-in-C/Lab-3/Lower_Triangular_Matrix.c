#include <stdio.h>
void main() {
	int m, n, i, j, arr[5][5];
	int flag = 1;
	printf("Enter no of rows, columns: ");
	scanf("%d %d", &m, &n);
	printf("Enter elements of matrix:\n");
	if (m == n) {
		for(i = 0; i < m; i++) {
			for(j = 0; j < n; j++) {
				scanf("%d", &arr[i][j]);
			}
		}
			for(i = 0; i < m; i++) {
		for(j = i + 1; j < n; j++) {
			if(arr [i][j]!= 0)
				flag = 0;
		}
		}
	}
	else { printf("Matrix must be square matrix\n");
		 }
	if (m==n) {
	if(flag == 1) {
		printf("Lower triangular matrix\n"); }
			else {
				printf("Not a lower triangular matrix\n");
			}
	}
}



