#include<stdio.h>

	
	struct Employee{
	int id_no;
	char name[20];
	char designation[20];
	int salary;
};
int main(){
	int n;
	printf("Enter Number of Employees");
	scanf("%d",&n);
	int i;
	struct Employee employees[n];
	for(i=0;i<n;i++){
	printf("\n Enter Details for Employees = %d",i+1);
	printf("Employee ID");
	scanf("%d",&employees[i].id_no);
	printf("Employee Name");
	scanf("%d",&employees[i].name);
	printf("Employee Designation");
	scanf("%d",employees[i].designation);
	printf("Employee Salary");
	scanf("%d",&employees[i].salary);
	
	printf("---Employee Records---")
}
