#include<stdio.h>

int main()
{
	
	int ticket, idProof,luggauge;
	printf("Do You have a ticket (1-Yes , 0-No)");
	scanf("%d",&ticket);
	if(ticket ==1)
	{
		printf("Do You have ID proof (1-Yes , 0-No)");
		scanf("%d",&idProof);
		
		if(idProof==1)
		{
			printf("Is Luggauge within 15kg (1-Yes , 0-No)");
			scanf("%d",&luggauge);
			
			if(luggauge ==1)
			{
				printf("Check in Succcessfully");
			}
			else{
				printf("Extra luggage Apply");
			}
    	}
			else{
				printf("ID Proof Required");
			}
	}
		else{
				printf("No ticket.no entry");
			}
}
        return 0;}
        

