#include"details.h"
void stud_delete_all(ST**ptr,int n)
{
	ST *prev,*temp;
	temp=*ptr;

	while(*ptr!=0)
	{
                    temp=*ptr;
		    *ptr=(*ptr)->next;
		    free(temp);
	}
}
