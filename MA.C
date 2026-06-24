#include <stdio.h>
#include <string.h>
void MaleVersion();
void MaleVersion()
{
	int Cash = 200;
	int Food = 200; 
	int Choice;
	int Year = 1;
	while(Year <= 5) 
	{
		printf("In Year %d\n\n", Year);
		printf("You Have Cash = %d\n", Cash); 
		printf("You Have Food = %d\n\n", Food); 
		printf("So I Want One of This: \n");
		printf("1. Buy a PORCHE!\n");  
		printf("2. Buy a ROLEX!!\n");
		printf("3. Organize a Festival\n");
		printf("4. Build a Castel\n\n");
		printf("Enter a Choice: ");
		scanf("%d", &Choice);
		
		if(Choice == 1) 
		{
			printf("\nNOW as YOU Brought a Porche\n");
			printf("Your ROYALTY Increased\n");
			Cash = Cash - 40;
			Food = Food + 20;
		}
		else if(Choice == 2)
		{
			printf("\nNOW as YOU Brought a ROLEX\n");
			printf("Trade Is BOOMING!\n");
			Gold = Gold + 40
			
			
			
			Food = Food - 20;
		} 
		else if(Choice == 3)
		{
			printf("\nYOU Organized a Festival!\n"); 
			printf("The People Are DANCING All NIGHTTTT\n\n");
			Gold = Gold - 40;
			Food = Food - 25;
		}
		else if(Choice == 4)
		{
			printf("\nYOU BUILT a Royal Castel\n");
			printf("Your KingDom Looks Magnificent\n\n");
			Gold = Gold - 30;
			Food = Food - 10;
		} 
		else 
		{
			printf("NOPEEE Invalid Choice???\n"); 
			printf("WHAT ARE YOUUUU EVEN DOINGGGGG!!???\n");
			break;
		} 
		if(Gold <= 0 || Food <= 0)
		{
			printf("\nGAME OVER!!! Your KingDom Has Fallen\n");
			
		
		}
		Year++; 
		
	}
	(Choice <= 4) ? printf("5 Years Completed \n Your Kingdom Survived\n") : printf("Next time try better");


	
}
void FemaleVersion();
void FemaleVersion()
{
	int Gold = 100;
	int Food = 100; 
	int Choice;
	int Year = 1;
	
 while(Year <= 5)
	{
		printf("In Year %d\n\n", Year);
		printf("You Have Gold = %d\n", Gold); 
		printf("You Have Food = %d\n\n", Food); 
		printf("So you have to do one of this: \n");
		printf("1. Build a Farm!!\n");  
		printf("2. Build a Market!!\n");
		printf("3. Organize a Festival\n");
		printf("4. Build a Castel\n\n");
		printf("Enter a Choice: ");
		scanf("%d", &Choice);
		
		if(Choice == 1) 
		{
			printf("\nNOW as YOU Build a Farm\n");
			printf("Your Food Production Increased");
			Gold = Gold - 10;
			Food = Food + 20;
		}
		else if(Choice == 2)
		{
			printf("\nNOW as YOU Build a Market\n");
			printf("Trade Is BOOMING!\n");
			Gold = Gold + 20;
			Food = Food - 10;
		} 
		else if(Choice == 3)
		{
			printf("\nYOU Organized a Festival!\n"); 
			printf("The People Are DANCING All NIGHTTTT\n\n");
			Gold = Gold - 20;
			Food = Food - 15;
		}
		else if(Choice == 4)
		{
			printf("\nYOU BUILT a Royal Castel\n");
			printf("Your KingDom Looks Magnificent\n\n");
			Gold = Gold - 30;
			Food = Food - 10;
		} 
		else 
		{
			printf("NOPEEE Invalid Choice???\n"); 
			printf("WHAT ARE YOUUUU EVEN DOINGGGGG!!???\n");
			break;
		} 
		if(Gold <= 0 || Food <= 0)
		{
			printf("\nGAME OVER!!! Your KingDom Has Fallen\n");
		
		
		}
		Year++; 
		
	}
	(Choice <= 4) ? printf("5 Years Completed \n Your Kingdom Survived\n") : printf("Next time try better");

}
int main() 
{
	char Gender[10];

	printf("WELCOME TO MY KINGDOM!!\n\n"); 
	printf("I AM A ");
	scanf("%s", Gender);
	
	if(strcmp(Gender, "Male")== 0)
	{
		printf("WELCOME TO KING'S HEAVEN\n");
		 MaleVersion();
	}
	else if(strcmp(Gender, "Female")== 0) 
	{ 
		printf("WELCOME TO QUEEN'S CASTEL\n");
		FemaleVersion();
	}
	else
	{
		printf("OYEEEE This KingDom Accepts Only Male OR Female Entries!!\n");
		return 0;
	}
	
	
	return 0;
} 
