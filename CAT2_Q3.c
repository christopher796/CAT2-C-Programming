/*
NAME: Christopher Wainaina Ndaru
REG NO: CT100/G/26136/25
DETAILS:A C Program that reads, processes and writes the results of the
integers in a different file
*/

#include<stdio.h>//pre processor direcive

int input10integers();
int read10integers();
int readbothfiles();

//prompt user to input 10 integers and store in input.txt
int input10integers() {
	FILE *file;
	int i, num;
	
	file = fopen("input.txt", "w");
	if (file == NULL) {
		return 1;
	}
	
	printf("Enter 10 integers:\n");
	for (i=0;i<10;i++) {
		printf("Number %d: ", i + 1);
		scanf("%d", &num);
		fprintf(file, "%d\n", num);
	}
	
	fclose(file);
	printf("\nNumbers saved to input.txt\n\n");
}

//read integers, calculate sum & average, write to output.txt
int read10integers() {
	FILE *inFile, *outFile;
	int num, sum = 0, count = 0, average;
	
	inFile = fopen("input.txt", "r");
	if (inFile == NULL) {
		return 1;
	}
	
	while (fscanf(inFile, "%d", &num) == 1) {
		sum += num;
		count++;
	}
	fclose(inFile);
	
	if (count == 0) {
		printf("No numbers found in input txt\n");
		return 1;
	}
	
	average = sum / count;
	
	outFile = fopen("output.txt", "w");
	if (outFile == NULL) {
		printf("Error opening output.txt for writing\n");
		return 1;
	}
	
	fprintf(outFile, "Sum = %d\n", sum);
	fprintf(outFile, "Average = %d\n", average);
	
	printf("Sum and average written to output.txt\n\n");
	return 0;
}

//read and display contents of both files
int readbothfiles() {
	FILE *file;
	int num;
	
	file = fopen("input.txt", "r");
	if (file == NULL) {
		printf("Error opening input.txt for reading\n");
		return 1;
	}
	while (fscanf(file, "%d", &num) == 1)
		printf("%d\n", num);
	fclose(file);
	
	file = fopen("output.txt", "r");
	if (file == NULL) {
		return 1;
	}
	while (fscanf(file, "%d", &num) == 1)
		printf("%d\n", num);
	fclose(file);
	return 0;
}
main() {
	input10integers();
	read10integers();
	readbothfiles();
	return 0;
}