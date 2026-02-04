#include <stdio.h>
#include <ctype.h>

int main()
{
	float salary,House_rent=0 ,Transportations=0 ,Food=0,Invoice=0 ,house_cost=0 ,digital_dev_cost=0 ,car_cost=0 ,other_cost=0 ,sum=0 ;
	float TOTAL_OF_EXPENSES=0, PRICE_OF_SALE=0, REST_OF_SALARY=0,MONYE_TO_BE_SAVED_MONTHLY=0 ;
	int options;
	char buying,choice;
	
	printf("\n================= WELCOME TO OUR APLIACATION =================\n");
	printf("\n\n\nA program for tracking and analyzing monthly consumer expenses.\n");
	while(1) { 
		
		printf("\n\t Enter your salary:");
		
		
		if(scanf("%f",&salary)==1 && salary>0)
		 
		
			
			break;
		 
		else
		{
			
			printf("ERROR ! YOU HAVE TO ENTER NUMBER OVER 0\n");
			while (getchar()!= '\n');
			continue;
		}
			
		
	}		
			 
		
	do{
		printf("\nChoose\n\t1 to enter the costs of expenses : \n\t2 to enter the price of the thing you want to buy: \n\t3 to display the plan: \n\t4 to exit:\n");
		if (scanf("%d",&options)!=1)
		{
			while (getchar()!= '\n');
			printf("Invalid input, please enter a number.\n");
			
		continue;
		}
		if (options==1)
			
		{
		
			printf("\t\nHow much are you excpencing for stuffs below?:\nRead the options bellow and enter single leter related to them: or writ Q to exit:\t\n");
			
			printf(" \n\t|-----------|---------------|----|-------|\n ");
			printf("   \t|House rent |Transportations|Food|Invoice|\t\n ");
			printf("   \t| ---------------------------------------|\t\n ");
		    
			scanf(" %c",&choice);
			choice=toupper(choice);
			if (choice=='H')
			{
		
				printf("Enter the cost of house rent:\n");
				scanf("%f",&House_rent);
					    
			}
			else if (choice=='T')
			{
			
				printf("Enter the cost of transpirtations:\n");
				scanf("%f",&Transportations);
				
			}
			else if (choice=='F')
			{
			
				printf("Enter the cost of food:\n");
				scanf("%f",&Food);
				 
			}
			else if (choice=='I')
			{
			
				printf("Enter the cost of fatura:\n");
				scanf("%f",&Invoice);
				
			}
			else if (choice=='Q')
				break;
			
			 
			else
			 
			{
			
				printf("\nUnavilable letter, try again :\n");
					
				continue ;	
			} 				 
					 	
		 	
		}		 
		
		else if(options==2)
		{
		
			
			printf("What are you planing to buy?:\nRead the options bellow and enter single leter related to them: or erite Q to exit:");
			printf("\n\t|------- |--------------|----|---------|\n ");		
			printf("\t|House   |digital device|car|others    |\t\n ");
			printf("\t|--------------------------------------|\t\n ");
			scanf(" %c",&buying);
			buying =toupper(buying);
			switch(buying){
				case 'H':
					printf("\n\tHow much will the house cost?");
					scanf("%f",&house_cost);
					break; 
			          
			
				case 'D':
					printf("\n\tHow much will the digital devise cost?");
					scanf("%f",&digital_dev_cost);
			 		break;
					 
					
				case 'C' :
					printf("\n\tHow much will the car cost?");
					scanf("%f",&car_cost);
					break;  
					 
				case 'O':
					printf("\n\tHow much will this obgect cost?");
					scanf("%f",&other_cost);
					break;
					 
				 	
								
				
				default:
				{
			
					printf("\nUnavilable letter, try again:\n");
					 
				}
					 
				
			}
			if(buying=='Q')
				break;
			
		}
 
		else if(options==3)	
		
		{	
		
			TOTAL_OF_EXPENSES = House_rent + Transportations + Food + Invoice;	
			REST_OF_SALARY= salary-TOTAL_OF_EXPENSES;
			PRICE_OF_SALE= house_cost+ digital_dev_cost+ car_cost+ other_cost;
			if (PRICE_OF_SALE>salary && TOTAL_OF_EXPENSES>salary )
				MONYE_TO_BE_SAVED_MONTHLY=0  ;
				
			else if (TOTAL_OF_EXPENSES>salary)
					REST_OF_SALARY=0;
		    
			else if (PRICE_OF_SALE>salary && TOTAL_OF_EXPENSES<salary )
				
				MONYE_TO_BE_SAVED_MONTHLY=  salary/5  ;
				
			
				
				
			printf(" \n\t|---------------------|------------------|---------------------|-------------------------------- |\n ");		
			printf("   \t|TOTAL OF EXPENCES    |PRICE OF SALE     |REST OF SALARY       |MONYE TO BE SAVED MONTHLY       |\t\n  ");
			printf("   \t|%.2f                  %.2f               %.2f                  %.2f                              \t\n" ,  TOTAL_OF_EXPENSES ,  PRICE_OF_SALE,  REST_OF_SALARY ,  MONYE_TO_BE_SAVED_MONTHLY   );
			printf("         ---------------------|------------------|---------------------|---------------------------------| \n ");
			
			
			if (TOTAL_OF_EXPENSES>salary)
			{
			
				printf("\n\t!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!! ");
				printf(" \n\tYou are expencing more than you are sopoused to,\n\t because of that you cannot save money tile you controle your expenses!. \n");	
			}		
		}
		
		else if(options==4)
			break ;			
			
		else 
		{
		  
		
			printf("Unavilable option, please enter 1, 2, 3, or 4 to complete: ");	
		}	 
		 
	}while(options!=4); 
	return 0;
}
