#include"header.h"

int check(su *ptr,int u_id)
{
	while(ptr)
	{
		if(ptr->id==u_id)
			return 1;
		ptr=ptr->next;
	}
	return 0;
}

int check_b(sb *ptr,int b_id)
{
        while(ptr)
        {
                if(ptr->id==b_id)
		{
			if(ptr->copy>0)
			{
				ptr->copy--;
                       		 return 1;
			}
		}
		ptr=ptr->next;
        }
        return 0;
}


void issue(sb *bptr,su **uptr,si **iptr)
{
	int u_id,op,b_id;
	printf("\n\n\n\t\t\t\tEnter the USER ID:-");
	scanf("%d",&u_id);
	if(check(*uptr,u_id)!=1)
	{
		system("clear");
		printf("\n\n\n\t\t\t\tUSER ID: %d NOT PRESENT ......!!!!!!",u_id);
		printf("\n\n\t\t\t\t1---->ADD USER\n\t\t\t\t0----> MAIN MENU");
		printf("\n\n\t\t\t\tEnter you option: ");
		scanf("%d",&op);
		if(op==1)
		{
			add_user(uptr);
			su *temp=*uptr;
			while(temp->next!=NULL)
				temp=temp->next;
			printf("\n\n\t\t\tUSER ID:-%d\n\t\t\tUSER NAME:-%s\n\t\t\tUSER MOBILE NUM:-%lu",temp->id,temp->uname,temp->p_num);
			u_id=temp->id;
		}
		else
			return ;
	}

	printf("\n\n\n\tEnter the BOOK ID:-");
	scanf("%d",&b_id);
	if(check_b(bptr,b_id)==0)
	{
		system("clear");
		printf("\n\n\n\t\t\t\t THE BOOK IS NOT AVAILABLE...!!!");
		return ;
	}

	add_issue(*uptr,iptr,b_id,u_id);
	save(bptr);	/* keep the reduced copy count */

	printf("\n\n\n\n\t\t\t\tISSUE SUCCESSFULL...!");
}
