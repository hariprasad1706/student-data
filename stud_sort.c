#include"details.h"
int count(struct st* ptr)
{
	int c=0;
	while(ptr!=0)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
}
void stud_sort_name(struct st*ptr)
{
     if(ptr==0)
     return;
     int c,i,j,size=sizeof(struct st)-8;
     c=count(ptr);
     struct st*a=(struct st*)malloc(c*sizeof(struct st));
     struct st*p=ptr;
     struct st temp;
     for(i=0;i<c;i++)
     {
       a[i]=*p;
       a[i].next=0;
       p=p->next;
     }
     for(i=0;i<c-1;i++)
     {
	     for(j=i+1;j<c;j++)
	     {
		     if(strcmp(a[i].name,a[j].name)>0||
				     ((strcmp(a[i].name,a[j].name)==0)&&(a[i].percentage > a[j].percentage)))
		     { 

			memcpy(&temp,&a[i],size);
			memcpy(&a[i],&a[j],size);
			memcpy(&a[j],&temp,size);
			    
	             }
	     }
     }
     printf("Sorted by Name:\n");
	     printf(" _________________________________________________________\n");
              printf("|Roll\t\t Name\t\t  Marks\n");
	     printf(" _________________________________________________________\n");
     for(i=0;i<c;i++)
	      printf("|%d\t\t %-10s\t %.2f \n",a[i].rollno,a[i].name,a[i].percentage);
	      printf(" _________________________________________________________\n");
     free(a);
}
void stud_sort_per(struct st *ptr)
{
 if(ptr==0)
	 return;
 int c=count(ptr),i,j,size=sizeof(struct st)-8;
     struct st*a=(struct st*)malloc(c*sizeof(struct st));
 struct st*p=ptr;
 struct st temp;
 for(i=0;i<c;i++)
 {
	 a[i]=*p;
	 a[i].next=0;
	 p=p->next;
 }
 for(i=0;i<c-1;i++)
 {
	 for(j=i+1;j<c;j++)
	 {

		 if(a[i].percentage > a[j].percentage)
		 {
		     memcpy(&temp,&a[i],size);
		     memcpy(&a[i],&a[j],size);
		     memcpy(&a[j],&temp,size);
		 }
	 
          }
	 
    }
    printf("Sorted by percentage:\n");
	     printf(" _________________________________________________________\n");
              printf("|Roll\t\t Name\t\t  Marks\n");
	     printf(" _________________________________________________________\n");
    for(i=0;i<c;i++)
	      printf("|%d\t\t %-10s\t %.2f \n",a[i].rollno,a[i].name,a[i].percentage);
	   // printf("%d %s %f\n",a[i].rollno,a[i].name,a[i].percentage);
	     printf(" _________________________________________________________\n");
    free(a);

}
