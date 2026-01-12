#include<stdio.h>

int main(){
	
		FILE * fp;
	char name[50];
	int age;
	float marks;
	
	fp = fopen("D:\\2612\\utkarsha_write102.txt","r");
	if(fp == NULL){
		printf("Error opening file...\n");
		return 1;
	}
	fscanf(fp,"Name : %s \n Age : %d \n Marks : %f\n",name,&age,&marks);
	printf("Student Information Read from File");
	
	printf("Name = %s \n",name);
	printf("Age = %d \n",age);
	printf("Marks = %.2f \n",marks);
	return 0;
}
