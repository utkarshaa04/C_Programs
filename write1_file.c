//Writing to file

#include<stdio.h>

int main(){
	FILE *fp;
	fp = fopen("D:\\2612\\utkarsha_write101.txt","w");
	if(fp == NULL){
		printf("Error opening file...\n");
		return 1;
	}
	fprintf(fp,"Hello , Its File Handling \n");
	fprintf(fp,"Hello , Its File Handling 2nd line");
	fclose(fp);
	printf("Data Written Successfully");
	return 0;
}
