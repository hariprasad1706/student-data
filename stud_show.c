#include"details.h"
void stud_show(struct st *ptr)
{

	printf("printing the records\n");
		printf(" _________________________________________________________\n");
    		printf("|Roll\t\t Name\t\t  Marks\n");
		printf("|_________________________________________________________\n");
	while(ptr!=0)
	{
		printf("|%d\t\t %-10s\t %.2f \n",ptr->rollno,ptr->name,ptr->percentage);
		printf("|_________________________________________________________\n");
		ptr=ptr->next;
	}

}
