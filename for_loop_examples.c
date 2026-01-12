#include<stdio.h>

int main(){
	int i,j;
	//Print number 1 to 10
	for(i=1; i<=10;i++){
		printf("%d \n",i);
	}
	
	//Multiplication of 5
	for(i=1; i<=10; i++){
		printf(" 5 x %d = %d \n",i,5 * i);
	}
	
	//Print number 10 to 0
	for(i=10; i>=0;i--){
		printf("%d \n",i);
	}
	
    //skipping number 0 to 20 //error
    /*for(i=0;i<=20;i+=2){
	printf("%d \n",i");
}*/
    //multiple variable   
    for(i=1,j=5;i<=5;i++,j--){
    	printf("i=%d ,j=%d \n",i ,j);
	}	
	int sum;
	for(i=1;i<=5;i++){
		sum = sum+i;
	}
	printf("Sum = %d",sum);
	return 0;
}
