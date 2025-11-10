#include"details.h"
void stud_rev(struct st *ptr)
{

	if(ptr!=0)
	{
	//	printf(
		stud_rev(ptr->next);
		printf("%d %s %f\n",ptr->rollno,ptr->name,ptr-> percentage);
	}
}
