#include"details.h"
void stud_add(struct st**ptr,int i)
{
      struct st *temp=(struct st *)malloc(sizeof(struct st));
      printf("enter the student data--->: \n");
      struct st *n=*ptr;
      while(n!=0)
      {
	      if(((*ptr)->rollno)==2) 
	      {
		      i=1;
		      break;
	      }
	      if((n->next!=0)&&((n->next->rollno)-(n->rollno)!=1)) 
	      {
		      i=(n->rollno)+1;
		      break; 
	      }
	      else
	      {
		      i=(n->rollno)+1;
		      n=n->next;
	      }
      }
      temp->rollno=i;


     // printf("name,percentage:\n");
    // scanf("%s%f",temp->name,&temp->percentage);

  printf("enter the name: ");
  scanf("%s",temp->name);
  printf("enter the percentage: ");
  scanf("%f",&temp->percentage);


	if( (*ptr == 0) || (temp->rollno < (*ptr)->rollno) )
	{
		temp->next = *ptr;
		*ptr = temp;
	}
	else
	{
		ST *last = *ptr;
		while( (last->next != 0)&&(temp->rollno > (last->next->rollno)) )
		last = last->next;

		temp->next = last->next;
		last->next = temp;	
	}
}
