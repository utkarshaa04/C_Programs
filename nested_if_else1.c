#include<stdio.h>

int main()
{
	int restaurantOpen , foodavailable, payment;
	
	printf("Is Restaurent Open (1-Yes , 0-No)");
	scanf("%d",&restaurantOpen);
	
	if(restaurantOpen == 1){
		printf("Is Your food Available (1-Yes , 0-No)");
		scanf("%d",&foodavailable);
		
		if(foodavailable == 1){
			printf("Payment Successfull? (1-Yes ,0-No)");
			scanf("%d",&payment);
			
			if(payment == 1){
				printf("Order Confirmed");
			}
			else{
				printf("Payment Failed");
			}
		}else{
			printf("Food Not available");
		}
	}else{
		printf("restaurant is Closed");
	}
	return 0;
}
