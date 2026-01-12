//user input write

#include<stdio.h>

int main(){
	FILE * fp;
	char name[50];
	int age;
	float marks;
	
	fp = fopen("D:\\2612\\utkarsha_write102.txt","w");
	if(fp == NULL){
		printf("Error opening file...\n");
		return 1;
	}
	printf("Enter Student Name");
	scanf("%s",name);
	
	printf("Enter Student Age");
	scanf("%d",&age);
	
	printf("Enter Student Marks");
	scanf("%f",&marks);
	
	fprintf(fp,"Name : %s \n Age : %d \n Marks : %.2f\n",name,age,marks);
	fclose(fp);
	printf("Data Written Successfully to file D:\\2612\\utkarsha_write102.txt");
	return 0;
}
