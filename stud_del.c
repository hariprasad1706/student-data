#include"details.h"
void stud_del_roll(struct st**ptr,int r)
{
	ST *prev,*temp;
	temp=*ptr;

	while(temp!=0)
	{
		if(temp->rollno==r)
		{
                    if(temp==*ptr)
                    *ptr=temp->next;
                    else
                     prev->next=temp->next;

                 free(temp);
                 return;
		}
		else
		{
			prev=temp;
			temp=temp->next;
		}
	}
}
void stud_del_name(struct st**ptr,char *s)
{
        ST *first,*temp;
        temp=*ptr;

        while(temp!=0)
        {
                if(strcmp(temp->name,s)==0)
                {
                    if(temp==*ptr)
                    *ptr=temp->next;
                    else
                     first->next=temp->next;

                 free(temp);
                 return;
                }
                else
                {
                        first=temp;
                        temp=temp->next;
                }
        }
   }
