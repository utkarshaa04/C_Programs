#include<stdio.h>

struct employeeS{
	int id_no;
	char name[10];
	char designation[10];
	int salary;
};

union employeeU{
	int id_no;
	char name[10];
	char designation[12];
	int salary;
};
int main()
{
	struct employeeS e1;
	printf("Size of struct = %d",sizeof(e1));
	union employeeU e2;
	printf("Size of union = %d",sizeof(e2));
	return 0;
}
