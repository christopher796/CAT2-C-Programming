/*
NAME: Christopher Wainaina Ndaru
REG NO: CT100/G/26136/25
DETAILS:A 2D array c program
*/

//An array is a collection of elements of the same data type stored in a contiguous memory locations

#include<stdio.h>//pre processor directives
//main function
int main() {
	int i, j, k;
	//declare and initialize
	int scores[2][2][2] = {
	{
	{65, 92},
	{84, 72}
	},
	{
	{35, 70},
	{59, 67}
	}
	};
	//print values
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			for(k=0;k<2;k++){
				printf("%d\t", scores[i][j][k]);
			}
			printf("\n");
		}
		printf("\n");
	}
	return 0;
}