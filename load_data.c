#include"header.h"

void load_data(sb **ptr)
{
	FILE *fs=fopen("BOOK_data","r");
	if(fs==NULL)
	{
		perror("BOOK_data");
		return ;
	}
	int i,c;
	char bn[50],an[50];
	while((fscanf(fs,"%d %50[^-]-  %50[^0-9] %d",&i,bn,an,&c))!=-1)
	{
		sb *temp=(sb*)malloc(sizeof(sb));
		temp->id=i;
		strcpy(temp->bname,bn);
		strcpy(temp->aname,an);
		temp->copy=c;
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

	}
	fclose(fs);
}

void load_data_user(su **ptr)
{
        FILE *fs=fopen("USER_data","r");
        if(fs==NULL)
        {
                perror("USER_data");
                return ;
        }
        int i;
	unsigned long int c;
        char un[50];
        while((fscanf(fs,"%d %50[^0-9] %10lu",&i,un,&c))!=-1)
        {
                su *temp=(su*)malloc(sizeof(su));
                temp->id=i;
                strcpy(temp->uname,un);
                temp->p_num=c;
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

        }
        fclose(fs);
}

void load_data_i(si **ptr)
{
        FILE *fs=fopen("ISSUE_data","r");
        if(fs==NULL)
        {
                perror("ISSUE_data");
                return ;
        }
        int i,c,f,n,l;
        char line[150],un[32],id[15],rd[15],ret[15];
        while(fgets(line,sizeof(line),fs))
        {
                strcpy(ret,"-");
                f=0;
                n=sscanf(line,"%d %d %31[^-]- %14s %14s %14s %d",&i,&c,un,id,rd,ret,&f);
                if(n<5)         /* blank or wrong line */
                        continue;
                l=strlen(un);
                while(l>0 && un[l-1]==' ')      /* remove end spaces */
                        un[--l]='\0';
                si *temp=(si*)malloc(sizeof(si));
                temp->b_id=i;
                temp->u_id=c;
                strcpy(temp->uname,un);
                strcpy(temp->i_date,id);
                strcpy(temp->r_date,rd);
                strcpy(temp->ret_date,ret);
                temp->fine=f;
                temp->next=NULL;
                temp->prv=NULL;
                if(*ptr==NULL)
                        *ptr=temp;
                else
                {
                        si *last=*ptr;
                        while(last->next!=NULL)
                                last=last->next;
                        last->next=temp;
                        temp->prv=last;
                }
        }
        fclose(fs);
}
