#include"details.h"
char modname[20],mod;
float mod_percentage;
void stud_mod_rollno(struct st**ptr,int n)
{
	struct st *prev,*temp=*ptr;
	//temp=*ptr;
	while(temp!=0)
	{
		if(temp->rollno==n)
		{
			printf("Enter which record to modification\n");

			printf("* * * * * * * * * * * * * * * * * * * *\n");
			printf("*                                     *\n");
			printf("*    N/n--> Enter the new name        *\n");
			printf("*    P/p--> Enter the new Percentage  *\n");
			printf("*                                     *\n");
			printf("* * * * * * * * * * * * * * * * * * * *\n");

			printf("Enter Your Choice : ");	

			scanf(" %c",&mod);
			if((mod=='N')||(mod=='n'))
			{
				printf("Enter The New Name to change\n");
				scanf("%s",modname);
				strcpy(temp->name , modname);
				break;
			}
			else
			{
				printf("Enter The New Percentage To Change\n");
				scanf("%f",&mod_percentage);
				temp->percentage = mod_percentage;
				break;
			}
		}
		else
		{
			temp=temp->next;
		}
	}
		printf("modified successfully:\n ");

	
}
void stud_mod_name(struct st **ptr,char *name)
{
	struct st *temp=*ptr;
	//temp=*ptr;
	while(temp!=0)
	{
		if(strcmp(temp->name,name)==0)
		{
			printf("Enter which record to modification\n");
			printf("* * * * * * * * * * * * * * * * * * * *\n");
			printf("*                                     *\n");
			printf("*    N/n--> Enter the new name        *\n");
			printf("*    P/p--> Enter the new Percentage  *\n");
			printf("*                                     *\n");
			printf("* * * * * * * * * * * * * * * * * * * *\n");

			printf("Enter Your Choice : ");	
			//printf("I will modified[Name(N/n) or percentage(P/p])\n");
			scanf(" %c",&mod);
			if((mod=='N')||(mod=='n'))
			{
				printf("Enter The new Name to change\n");
				scanf("%s",modname);
				strcpy(temp->name , modname);
				break;
			}
			else
			{
				printf("Enter The new Percentage To Change\n");
				scanf("%f",&mod_percentage);
				temp->percentage = mod_percentage;
				break;
			}
		}
		else
		{
			temp=temp->next;
		}
	}
		printf("modified successfully:\n ");
	
	
}
