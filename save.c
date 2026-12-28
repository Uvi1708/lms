#include"header.h"
void save(sb * ptr)
{
        FILE *fs=fopen("BOOK_data","w");
        if(fs==NULL)
        {
                perror("BOOK_data");
                return ;
        }
        while(ptr!=0)
        {
                fprintf(fs,"%d %s- %s %d\n",ptr->id,ptr->bname,ptr->aname,ptr->copy);
                ptr=ptr->next;
        }

        printf("\n\n\t\t\tDATA saved SUCCESSFULLY.....!^-^");
	fclose(fs);
        fflush(stdout);
}

void save_u(su * ptr)
{
        FILE *fs=fopen("USER_data","w");
        if(fs==NULL)
        {
                perror("BOOK_data");
                return ;
        }
        while(ptr!=0)
        {
                fprintf(fs,"%d %s %lu\n",ptr->id,ptr->uname,ptr->p_num);
                ptr=ptr->next;
        }

       // printf("\n\n\t\t\tDATA saved SUCCESSFULLY.....!^-^");
        fclose(fs);
        fflush(stdout);
}

void save_i(si * ptr)
{
        FILE *fs=fopen("ISSUE_data","w");
        if(fs==NULL)
        {
                perror("ISSUE_data");
                return ;
        }
        while(ptr!=0)
        {
                fprintf(fs,"%d %d %s- %s %s %s %d\n",ptr->b_id,ptr->u_id,ptr->uname,ptr->i_date,ptr->r_date,ptr->ret_date,ptr->fine);
                ptr=ptr->next;
        }

        //printf("\n\n\t\t\tDATA saved SUCCESSFULLY.....!^-^");
        fclose(fs);
        fflush(stdout);
}

