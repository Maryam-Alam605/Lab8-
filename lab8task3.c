#include <stdio.h>

int main() {
	int arr[2][2][2] = {
{{1, -2}, {3, -4}},
{{5, -6}, {-7, 8}}
};

int i,j,k;

for (i = 0; i < 2; i++) {
	for(j = 0; j <2; j++) {
		for(k=0; k<2; k++) {
			printf("%d ", arr[i][j][k]);
		}
		printf("\t");
	}
	printf("\n");
}
for (i = 0; i < 2; i++) {
	for(j = 0; j <2; j++) {
		for(k=0; k<2; k++) {
			if(arr[i][j][k] < 0) {
				arr[i][j][k] = arr[i][j][k] * -1;
			}
		}
	
	}
}
printf("The corrected 3D array: \n");
for (i = 0; i < 2; i++) {
	for(j = 0; j <2; j++) {
		for(k=0; k<2; k++) {
			printf("%d ", arr[i][j][k]);
		}
		printf("\t");
	}
	printf("\n");
}

return 0; 
}

