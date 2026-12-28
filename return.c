#include"header.h"

int days_(char *d)      /* "dd-mm-yyyy" to day number */
{
        int day,month,year,i,count=0;
        int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
        sscanf(d,"%d-%d-%d",&day,&month,&year);
        for(i=2000;i<year;i++)
        {
                if((i%400==0) || (i%4==0 && i%100!=0))
                        count+=366;
                else
                        count+=365;
        }
        if((year%400==0) || (year%4==0 && year%100!=0))
                days[1]=29;
        for(i=0;i<month-1;i++)
                count+=days[i];
        return count+day;
}


void return_book(sb *bptr,si *iptr)
{
        int u_id,b_id,late;
        char date[15]; int date_in[8];
        si *temp=iptr;
        sb *book=bptr;

        printf("\n\n\n\t\t\t\tEnter the USER ID:-");
        scanf("%d",&u_id);
        printf("\n\n\n\t\t\t\tEnter the BOOK ID:-");
        scanf("%d",&b_id);

        while(temp)     /* find the issue record not yet returned */
        {
                if(temp->u_id==u_id && temp->b_id==b_id && strcmp(temp->ret_date,"-")==0)
                        break;
                temp=temp->next;
        }
        if(temp==NULL)
        {
                printf("\n\n\n\t\t\t\t NO ISSUE RECORD FOUND...!!!");
                return ;
        }

        date_(date,date_in);
        strcpy(temp->ret_date,date);
        late=days_(temp->ret_date)-days_(temp->r_date);
        if(late>0)
                temp->fine=late*FINE;
        else
        {
                late=0;
                temp->fine=0;
        }

        while(book)
        {
                if(book->id==b_id)
                {
                        book->copy++;
                        break;
                }
                book=book->next;
        }

        save_i(iptr);
        save(bptr);
        printf("\n\n\t\t\tDUE DATE   :- %s",temp->r_date);
        printf("\n\t\t\tRETURN DATE:- %s",temp->ret_date);
        printf("\n\t\t\tLATE DAYS  :- %d",late);
        printf("\n\t\t\tFINE       :- Rs %d",temp->fine);
        printf("\n\n\t\t\tBOOK RETURNED SUCCESSFULLY.....!^-^\n");
}
