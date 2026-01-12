//Structure is a User Defined Data type-allows you to store multiple variable of different  datatype.ex-student data
//syntax: struct structure_name{
//                 data_type member1;
//                 data_type member2;
//                 data_type member3;
//             }


#include<stdio.h>
struct Student{
		int roll;
		float marks;
		char grade;
	};
int main(){
		struct Student s1;
		struct Student s2;
		struct Student s3;
		
		s1.roll = 101;
		s1.marks = 56.78;
		s1.grade = 'C';
		
		s2.roll = 102;
		s2.marks = 86.78;
		s2.grade = 'A';
		
		s3.roll = 103;
		s3.marks = 72.78;
		s3.grade = 'B';
		
	
	    printf("-----Student Details----");
		printf("Roll No = %d \n",s1.roll);
		printf("Marks = %.2f\n",s1.marks);
		printf("Grade = %c \n",s1.grade);
		
		printf("Roll No = %d \n",s2.roll);
		printf("Marks = %.2f\n",s2.marks);
		printf("Grade = %c \n",s2.grade);
		
		printf("Roll No = %d \n",s3.roll);
		printf("Marks = %.2f\n",s3.marks);
		printf("Grade = %c \n",s3.grade);
	return 0;
}
