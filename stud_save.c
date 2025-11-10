#include"details.h"
void save_f(struct st**);
void stud_save(struct st *ptr)
{
         FILE *fs=fopen("data","w");
                while(ptr!=0)
                {
                        fprintf(fs,"%d\t\t%-10s\t%.2f\t\t\n",ptr->rollno,ptr->name,ptr->percentage);
                        ptr=ptr->next;
                }
                fclose(fs);
}
void save_f(struct st **ptr)
{
	struct st *temp;
	int x=1;
	FILE *fs=fopen("data","r");
	while(x!=-1)
	{
		temp=(struct st*)malloc(sizeof(struct st));
		x=fscanf(fs,"%d\t\t%s\t%f\t\t\n",&temp->rollno,temp->name,&temp->percentage);
		if(x!=-1)
		{
			if(*ptr==0)
			{
				temp->next=*ptr;
				*ptr=temp;
			}
			else
			{
				struct st *last=*ptr;
				while(last->next!=0) last=last->next;
				temp->next=last->next;
				last->next=temp;
			}
		}
	}

}


