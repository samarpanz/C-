#include <stdio.h>
int main(){
	int i,j,a[2][2],g;
	
	printf("Enter 2 X 2 matrix ");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			scanf("%d",&a[i][j]);
		}
	}
	
	g = a[0][0];
	
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			if(a[i][j]>g){
				g = a[i][j];
			}
		}
	}
	printf("The greatest matrix is %d",g);
	
	return 0;
}
