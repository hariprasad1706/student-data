#include"details.h"
int main()
{
	struct st *hptr=0;
	char choice,ch;
	int flag=0,i=1;
	save_f(&hptr);

label:
	printf("\t|--------------------------------------| \n");
	printf("\t|    ****STUDENT RECORD MENU ****      |\n");
	printf("\t|        A/a  : Add New Record         |\n");
	printf("\t|        D/d  : Delete A Record        |\n");
	printf("\t|        S/s  :Show the List           |\n");
	printf("\t|        M/m  :Modify A record         |\n");
	printf("\t|        V/v  :Save                    |\n");
	printf("\t|        E/e  :Exit                    |\n");
	printf("\t|        T/t  :Sort the List           |\n");
	printf("\t|        L/l  :Delete All the Records  |\n");
	printf("\t|        R/r  :Reverse the List        |\n");
	printf("\t|         Enter Your Choice:           |\n");
	printf("\t|--------------------------------------|\n");


	printf("Enter the choice: ");
	scanf(" %c",&choice);
	if(choice=='A'||choice=='a') 
	{
		stud_add(&hptr,i);
		system("clear");
		goto label;
	} 	
	else if(choice=='D'||choice=='d')	
	{
		int r,op;
		char s[30];
		printf("* * * * * * * * * * * * * * * * * * *\n");
		printf("*                                   *\n");
		printf("*    1-->Enter Name to Delete       *\n");
		printf("*    2--> Enter Rollno to Delete    *\n");
		printf("*                                   *\n");
		printf("* * * * * * * * * * * * * * * * * * *\n");

		printf("Enter Your Choice : ");
		//	printf("Enter your choice[1=roll nember,2=name]: ");
		scanf("%d",&op);

		if (op==2)
		{
			printf("Enter the roll number to delete: ");
			scanf("%d",&r);
			stud_del_roll(&hptr,r);
		} 
		else if (op==1)
		{
			printf("Enter the name to delete: ");
			scanf("%s",s);
			stud_del_name(&hptr,s);
		} 
		// printf("after delete a particular node..\n");
		//  stud_show(hptr);

		goto label;
	} 
	else if (choice == 'S' || choice == 's')
	{

		stud_show(hptr);
		goto label;
	}
	else if (choice == 'M' || choice == 'm')
	{
		char s[30],name;
		int r,n;
		char mod;

		printf("* * * * * * * * * * * * * * * * *\n");
		printf("*                               *\n");
		printf("*    N/n--> To search Name      *\n");
		printf("*    R/r--> To search Rollno    *\n");
		printf("*                               *\n");
		printf("* * * * * * * * * * * * * * * * *\n");
		printf("Enter Your Choice : ");	


		//	printf("Do you modify the ->roll number[r]<-  [or]  ->name[n]<- :");
		scanf(" %c",&mod);

		if (mod=='r')
		{
			printf("Enter the roll number you modify : ");
			scanf("%d",&r);
			stud_mod_rollno(&hptr,r);
		}
		else if (mod=='n')
		{
			printf("Enter the name you modify:");
			scanf(" %s",s);
			stud_mod_name(&hptr,s);
		}
		else 

			printf("Please enter the correct option: \n"); 
		goto label;
	}

	else if (choice == 'V' || choice == 'v')
	{

		stud_save(hptr);  
		goto label;
	}
	else if (choice == 'e' || choice == 'E')
	{
		char op;
		printf("\n ");
		printf("* * * * * * * * * * * * * * * * *\n");
		printf("*                               *\n");
		printf("*    S/s---> Save and Exit      *\n");
		printf("*    E/e-->Exit Without Saving  *\n");
		printf("*                               *\n");
		printf("* * * * * * * * * * * * * * * * *\n");


		//	printf("Save before exit?(s=save,e=exit without saving): ");
		scanf(" %c", &op);
		if (op == 's' || op == 'S') 
		{
			stud_save(hptr);

			printf("successfully save--->\n");
		}
		return 0;
	}
	else if (choice == 'T' || choice == 't')
	{
		int n,p;
		char op;	 
		printf("* * * * * * * * * * * * * * * * *\n");
		printf("*                               *\n");
		printf("*    N/n--> Sort By Name        *\n");
		printf("*    P/p--> Sort By  percentage *\n");
		printf("*                               *\n");
		printf("* * * * * * * * * * * * * * * * *\n\n");
		printf("Enter your choice : ");
		scanf(" %c",&op);
		if (op=='n'||op=='N')
		{
			// printf("Enter the roll number you  : ");
			// scanf("%d",&n);
			stud_sort_name(hptr);
		}
		else if (op=='p'||(op=='P'))

			stud_sort_per(hptr);


		else

			printf("Please enter the correct option: \n"); 

		goto label;	
	}
	else if (choice == 'L' || choice == 'l') {
		int n;
		stud_delete_all(&hptr,n);
		goto label;
	}
	else if (choice == 'R' || choice == 'r')
	{
		printf("it is a Reverse the List..\n"); 
		stud_rev(hptr); 
		goto label;
	}
	else
	{
		printf("Please enter the correct option: \n");  goto label; 
	}

}
