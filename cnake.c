#include <stdio.h>
#include <math.h>
#define SIZE_X 15
#define SIZE_Y 40


int main() {
	int grid[15][40] = {0};

	for (int i=0;i<SIZE_X;i++) {
		for (int j=0;j<SIZE_Y;j++) {
			printf("%d",grid[i][j]);
		}
		printf("\n");
	}
	return 0;
}
