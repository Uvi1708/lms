#include"header.h"
void delete(sb **ptr)
{
	system("clear");
	print_u_op();
	char op;
        printf("\n\n\t\tEnter your option:");
        scanf(" %c",&op);
        op=op>96?op^32:op;
        switch (op)
        {
                case 'A':system("clear");
                         remove_(ptr,1);
                         break;

                case 'B':system("clear");
                        remove_(ptr,2);
                         break;

                case'C':return ;
        }

}


void remove_(sb **ptr,int a)
{
        l:
        if(a==1)
        {
                int i;sb *temp=*ptr;
                printf("\n\n\n\t\t\t\tEnter The Id:-");
                scanf("%d",&i);
                while(temp!=NULL)
                {
                        if(temp->id==i)
                        {
				if(temp==*ptr)
				{
					(*ptr)->next->prv=NULL;
					*ptr=temp->next;
				}
				else
				{
					temp->prv->next=temp->next;
					if(temp->next!=NULL)
						temp->next->prv=temp->prv;
				}
				free(temp);
				temp=NULL;
				return;
			}
			else
				temp=temp->next;
                }
                if(temp==NULL)
                {
                        printf("\n\n\n\t\t\t\t ID:-%d IS INVALID...!  ",i);
                        goto l;
                }
        }
        if(a==2)
        {
                char i[50];sb *temp=*ptr;
                printf("\n\n\n\t\t\t\tEnter The BOOK NAME:-");
                scanf(" %[^\n]",i);
                while(temp)
                {
                        if(strcmp(temp->bname,i)==0)
			{
                                if(temp==*ptr)
                                {
                                        (*ptr)->next->prv=NULL;
                                        *ptr=temp->next;
                                }
                                else
                                {
                                        temp->prv->next=temp->next;
                                        if(temp->next!=NULL)
                                                temp->next->prv=temp->prv;
                                }
                                free(temp);
                                temp=NULL;
                                return;
                        }
                        else
				temp=temp->next;
                }
                if(temp==NULL)
                {
                        printf("\n\n\n\t\t\t\t NAME:-%s IS INVALID...!  ",i);
                        goto l;
                }
        }
}

