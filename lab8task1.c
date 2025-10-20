#include <stdio.h>

int main() {
int arr[2][2][2] = {
{{1, 2}, {3, 4}},
{{5, 6}, {7, 8}}
};

int i,j,k;
int sum =0;
// Displaying the 3D array
	for (i = 0; i<2; i++) {
		for (j = 0; j<2; j++) {
			for ( k = 0; k<2; k++) {
			printf("%d ", arr[i][j][k]);
}
			printf("\n");
}
			printf("\n");
}
/*adding each index*/
	for(i=0; i<2; i++) {
		for(j=0; j<2; j++) {
			for(k = 0; k<2; k++) {
				sum += arr[i][j][k];
			}
		}
	}
	
/*printing the sum*/	
	printf("%d", sum);
		return 0;
}
