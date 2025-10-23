// Practice Task
#include<stdio.h>
int main(){
	int mat[2][2], mat1[2][2];
	
	printf("Enter values of First Matrix: \n");
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			printf("Enter value of %dx%d: \n",i,j);
			scanf("%d",&mat[i][j]);
		}
	}
	printf("Enter values of Second Matrix: \n");
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			printf("Enter value of %dx%d: \n",i,j);
			scanf("%d",&mat1[i][j]);
		}
	}
	printf("The result of Addition is: \n");
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			printf("%4d", mat[i][j]+mat1[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	return 0;
}