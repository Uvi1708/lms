#include"header.h"

void update(sb *ptr)
{
	print_u_op();
	char op;
	printf("\n\n\t\tEnter your option:");
	scanf(" %c",&op);
	op=op>96?op^32:op;
	switch (op)
	{
		case 'A':system("clear");
			 update_id(ptr,1);
			 break;

		case 'B':system("clear");
                        update_id(ptr,2);
                         break;

		case'C':return ;
	}
}


void update_id(sb* ptr,int a)
{
	l:
	if(a==1)
	{
		int i;sb *temp=ptr;
		printf("\n\n\n\t\t\t\tEnter The Id:-");
		scanf("%d",&i);
		while(temp)
		{
			if(temp->id==i)
				break;
			temp=temp->next;
		}
		if(temp==NULL)
		{
			printf("\n\n\n\t\t\t\t ID:-%d IS INVALID...!  ",i);
			goto l;
		}
		update_(temp);
	}
	if(a==2)
	{
		char i[50];sb *temp=ptr;
                printf("\n\n\n\t\t\t\tEnter The BOOK NAME:-");
                scanf(" %[^\n]",i);
                while(temp)
                {
                        if(strcmp(temp->bname,i)==0)
                                break;
                        temp=temp->next;
                }
                if(temp==NULL)
                {
                        printf("\n\n\n\t\t\t\t NAME:-%s IS INVALID...!  ",i);
                        goto l;
                }
                update_(temp);
	}            
}


void update_(sb *temp)
{
	system("clear");
        print_i_op();
        char op;
        printf("\n\n\t\tEnter your option:");
        scanf(" %c",&op);
        if((op=='B')||(op=='b'))
        {
                char s[50];
                printf("\n\n\t\t\t\t The BOOK NAME is  \"%s\" Enter new name:",temp->bname);
                scanf(" %[^\n]",s);
                strcpy(temp->bname,s);
                printf("\n\n\n\t\t\t\tUPDATED SUCCESSFULLY....!\n");
                return;
        }
        if((op=='a')||(op=='A'))
        {
                char s[50];
                printf("\n\n\t\t\t\t The AUTHOR  NAME is  \"%s\" Enter new name:",temp->aname);
                scanf(" %[^\n]",s);
                strcpy(temp->aname,s);
                printf("\n\n\n\t\t\t\tUPDATED SUCCESSFULLY....!\n");
                return;
        }
        if((op=='c')||(op=='C'))
        {
                int s;
                printf("\n\n\t\t\t\t The Number of copy is  \"%d\" Enter new copy:",temp->copy);
                scanf("%d",&s);
                temp->copy=s;
                printf("\n\n\n\t\t\t\tUPDATED SUCCESSFULLY....!\n");
                return;
        }


}
