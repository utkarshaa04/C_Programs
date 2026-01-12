#include<stdio.h>
int main(){
	
	/*int choice;
	
	do{
		printf("\n 1.Hello \n 2.Bye \n 3.Exit \n--Enter Your Choice");
		scanf("%d",&choice);
		if(choice==1)
		{
			printf("Hello \n");
		}
		else if(choice==2)
		{
			printf("Bye\n");
		}
      }
	while(choice !=3);
	return 0;
}*/
//do while menu driven.nested for loop interview.rows and column in pattern remember
 
 /*int n=987654 , count=0;
 do{
 	count ++;
 	n=n/10;
 }while(n>0);
 printf("Total Digit : %d",count);
 return 0;
}*/

int n=987654 , digit, sum=0;
 do{
 	digit = n %10;
 	sum=sum + digit;
 	n=n/10;
 }while(n>0);
 printf("Total Sum :%d",sum);
 return 0;
}


