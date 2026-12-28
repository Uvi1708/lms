#include"header.h"
void add_book(sb **ptr)
{
        int r=0;
        if (*ptr==NULL)
                r=0;
        else
        {
                sb *temp=*ptr;
                while(temp->next!=NULL)
                        temp=temp->next;

                r=temp->id;
        }
        sb * temp=(sb *)malloc(sizeof(sb));
        temp->id=++r;
        printf("\t\t\n Enter BOOK Name: ");
	getchar();
        scanf("%[^\n]",temp->bname);
        printf("\t\t\n Enter AUTHOR Name: ");
	getchar();
        scanf("%[^\n]",temp->aname);
        printf("\t\t\n Enter Number of copies: ");
        scanf("%d",&temp->copy);
	temp->prv=NULL;
                if(*ptr==NULL)
                {
                        temp->next=*ptr;
                        *ptr=temp;
                }
                else
                {
                        sb *last=*ptr;
                        while(last->next!=NULL)
                                last=last->next;
                        temp->next=last->next;
                        last->next=temp;
                        temp->prv=last;
                }
        printf("\n\n\t\t\tDATA ADDED SUCCESSFULLY.....!^-^");
}

void add_user(su **ptr)
{
        int r;
        if (*ptr==NULL)
                r=3000;
        else
        {
                su *temp=*ptr;
                while(temp->next!=NULL)
                        temp=temp->next;

                r=temp->id;
        }
        su * temp=(su *)malloc(sizeof(su));
        temp->id=++r;
        printf("\t\t\n Enter USER Name: ");
        scanf(" %[^\n]",temp->uname);
        printf("\t\t\n Enter Phone Number: ");
        scanf("%lu",&temp->p_num);
        temp->prv=NULL;
                if(*ptr==NULL)
                {
                        temp->next=*ptr;
                        *ptr=temp;
                }
                else
                {
                        su *last=*ptr;
                        while(last->next!=NULL)
                                last=last->next;
                        temp->next=last->next;
                        last->next=temp;
                        temp->prv=last;
                }
	save_u(*ptr);
        printf("\n\n\t\t\tUSER ADDED SUCCESSFULLY.....!^-^");
}



void add_issue(su *uptr,si **ptr,int b_id,int u_id)
{
	char date[15],r_date[15]; int date_in[8];
        
        si * temp=(si *)malloc(sizeof(si));
        temp->b_id=b_id;
        temp->u_id=u_id;
    	while(uptr)
	{
		if(uptr->id==u_id)
			break;
		uptr=uptr->next;
	}
        strcpy(temp->uname,uptr->uname);
	date_(date,date_in);
	strcpy(temp->i_date,date);
	return_date(date_in,r_date);
	strcpy(temp->r_date,r_date);
	strcpy(temp->ret_date,"-");
	temp->fine=0;
        temp->prv=NULL;
                if(*ptr==NULL)
                {
                        temp->next=*ptr;
                        *ptr=temp;
                }
                else
                {
                        si *last=*ptr;
                        while(last->next!=NULL)
                                last=last->next;
                        temp->next=last->next;
                        last->next=temp;
                        temp->prv=last;
                }
        save_i(*ptr);
        printf("\n\n\t\t\tISSUE RECORDED SUCCESSFULLY.....!^-^");
}


void return_date(int *i_d, char *r_date)
{
    int day = i_d[0]*10 + i_d[1];
    int month = i_d[2]*10 + i_d[3];

    int year = i_d[4]*1000 + i_d[5]*100
             + i_d[6]*10 + i_d[7];

    int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    // Leap year check
    if((year%400==0) || (year%4==0 && year%100!=0))
        days[1] = 29;

    day += 7;

    if(day > days[month-1])
    {
        day -= days[month-1];
        month++;

        if(month > 12)
        {
            month = 1;
            year++;
        }
    }

    r_date[0] = day/10 + '0';
    r_date[1] = day%10 + '0';
    r_date[2] = '-';

    r_date[3] = month/10 + '0';
    r_date[4] = month%10 + '0';
    r_date[5] = '-';

    r_date[6] = year/1000 + '0';
    r_date[7] = (year/100)%10 + '0';
    r_date[8] = (year/10)%10 + '0';
    r_date[9] = year%10 + '0';

    r_date[10] = '\0';
}


void date_(char *d,int * d_i)
{
        int i,j=0;
        time_t t=time(NULL);
        strftime(d,15,"%d-%m-%Y",localtime(&t));
        for(i=0;i<10;i++)
        {
                if(d[i]!='-')
                        d_i[j++]=d[i]-'0';
        }
}
