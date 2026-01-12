#include<stdio.h>


struct employee{
	int id_no;
	char_name[20];
	char_designation[20];
	int salary;
};
int main(){
	struct employee emp;
	printf("Enter Employee ID");
	scanf("%d",&emp.id_no);
	printf("Enter Name");
	scanf("%s",emp.name);
	printf("Enter Designation");
	scanf("%s",emp.designation);
	printf("Enter Salary");
	scanf("%d",&emp.salary);
	
	printf("Details of Employee");
	printf("Employee Id = %d \n",emp.id_no);
	printf("Employee Name = %s \n",emp.name);
	printf("Employee Designation = %s \n",emp.designation);
	printf("Employee Salary = %d \n",emp.salary);
	return 0;
}
