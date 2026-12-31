#include <stdio.h>
int main(){
	int i,j,a[2][2],t[2][2];
	
	printf("Enter a 2X2 matrix ");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("The transpose of matrix is\n");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			t[i][j]=a[j][i];
			printf("%d ",t[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
