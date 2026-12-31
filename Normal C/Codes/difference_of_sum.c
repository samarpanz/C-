#include <stdio.h>
int main(){
	int a[2][2],b[2][2],i,j,s[2][2],g,sm,res;
	
	printf("Enter first 2 X 2 matrix ");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("Enter second 2 X 2 matrix ");	
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			scanf("%d",&b[i][j]);
		}
	}
	printf("The sum is \n");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			s[i][j] = a[i][j] + b[i][j];
			printf(" %d",s[i][j]);
		}
		printf("\n");
	}
	
	g = s[0][0];
	
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			if(s[i][j]>g){
				g = s[i][j];
			}
		}
	}
	printf("The greatest is %d ",g);
	
	sm = s[0][0];
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			if(s[i][j]<sm){
				g = s[i][j];
			}
		}
	}
	printf("The smallest is %d",sm);
	printf("\n");
	res = g-sm;
	printf("The difference of greatest and smallest is %d",res);
	
	return 0;
}
