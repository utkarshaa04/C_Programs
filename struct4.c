#include<stdio.h>

struct Student{
	int roll;
	char name[20];
	float marks;
	
//	int main(){
//		struct Student Student[n];
//		printf("Enter number of Student");
//		scanf("%d",&Student[n].roll_no);
//		printf("Enter Name");
//		scanf("%d",&Student[n].name);
//		printf("Enter marks");
//		scanf("%d",&Student[n].marks);
//		
//		printf()
//		
//		
//	}
//};

int main(){
	int n;
	printf("Enter Number of Students");
	scanf("%d",&n);
	int i;
	struct Student students[n];
	for(i=0;i<n;i++){
		printf("\n Enter Details for student = %d",i+1);
		printf("Roll No:");
		scanf("%d",&students[i].roll);
		printf("Name:");
		scanf("%d",&students[i].name);
		printf("Marks:");
		scanf("%d",&students[i].marks);
		
	}
	printf("\n ---Student Records---");
	for(i=0;i<n;i++){
		printf("Roll No = %d, Name = %s ,Marks = %.2f \n",students[i].roll,students)
	}
	
	return 0;
}
