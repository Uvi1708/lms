#include"header.h"

void print_menu(void)
{
	char *b="+-------+-------------------------------------+";
	char*s= "+---------------------------------------------+";
	char m[][25]={ "Add New Book","Update Book Details","Remove Book","Search Book","View All Books","Issue Book",
			"Return Book","List Issued Books","Save","Exit" };
	int n[]={1,2,3,4,5,6,7,8,9,10},size=sizeof(m)/sizeof(m[0]);//c=sizeof(m[0])/sizeof(m[0][0]);
	//printf("%d %d\n",size,c);
	system("clear");
	printf("\n\t\t\t\t%s\n",s);
	printf("\t\t\t\t|%-45s|\n","               BOOK MANAGEMENT MENU");
	printf("\t\t\t\t%s\n",b);
	for(int i=0;i<size;i++)
	{
		printf("\t\t\t\t|   %-4d|          %-27s|\n",n[i],m[i]);
	}
	printf("\t\t\t\t%s\n",b);

}


void print(sb *ptr)
{
	char *b="+---------+--------------------------------------------------+------------------------------+----------+";
	printf("\n\n\n\t%s\n",b);
	printf("\t| %s |                    %-30s|         %-21s|  %-8s|\n","BOOK ID","BOOK NAME","AUTHOR  NAME","COPIES");
	printf("\t%s\n",b);
	while(ptr)
	{	
		printf("\t|  %-7d|          %-40s|     %-25s|   %-7d|\n",ptr->id,ptr->bname,ptr->aname,ptr->copy);
		printf("\t%s\n",b);
		ptr=ptr->next;
	}
}

void print_u_op()
{
	char *s="+------+------------------------+";
	char ar[][20]={"BY BOOK ID","BY BOOK NAME","BACK TO MAIN MENU"};
	char b[]={'A','B','C'};
	printf("\n\n\t\t\t\t\t%s\n",s);
	for(int i=0;i<3;i++)
	{
		printf("\t\t\t\t\t|  %-4c|     %-19s|\n",b[i],ar[i]);
		printf("\t\t\t\t\t%s\n",s);
	}
}

void print_i_op()
{
        char *s="+------+------------------------+";//+6+24
        char ar[][20]={"UPDATE BOOK NAME","UPDATE AUTHOR NAME","UPDATE COPY"};
        char b[]={'B','A','C'};
        printf("\n\n\t\t\t\t\t%s\n",s);
        for(int i=0;i<3;i++)
        {
                printf("\t\t\t\t\t|  %-4c|  %-22s|\n",b[i],ar[i]);
                printf("\t\t\t\t\t%s\n",s);
        }
}


void print_i(si *ptr)
{
        char *b="+----------+----------+------------------------------+--------------+--------------+--------------+--------+";
        printf("\n\n\n\t%s\n",b);
        printf("\t|  %-8s|  %-8s|         %-21s|  %-12s|  %-12s|  %-12s|  %-6s|\n","BOOK ID","USER ID","USER NAME","ISSUE DATE","DUE DATE","RETURNED ON","FINE");
        printf("\t%s\n",b);
        while(ptr)
        {
                printf("\t|  %-8d|  %-8d|         %-21s|  %-12s|  %-12s|  %-12s|  %-6d|\n",ptr->b_id,ptr->u_id,ptr->uname,ptr->i_date,ptr->r_date,ptr->ret_date,ptr->fine);
                printf("\t%s\n",b);
                ptr=ptr->next;
        }
}
