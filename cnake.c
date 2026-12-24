#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

#define SIZE_X 15
#define SIZE_Y 40


int main() {
	srand(time(NULL));
	char grid[SIZE_X][SIZE_Y];

	for (int i=0;i<SIZE_X;i++) {
		for (int j=0;j<SIZE_Y;j++) {
			grid[i][j] = '*';
		}
	}

	int row = rand() % SIZE_X;
	int col = rand() % SIZE_Y;
	grid[row][col] = '@';

	for (int i=0;i<SIZE_X;i++) {
		for (int j=0;j<SIZE_Y;j++) {
			printf("%c",grid[i][j]);
		}
		printf("\n");
	}

	return 0;
}
