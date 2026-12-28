#include"header.h"

sb *hptr=NULL;
int main()
{
	su *uhptr=NULL;
	si *ihptr=NULL;
	load_data_user(&uhptr);
	load_data(&hptr);
	load_data_i(&ihptr);
	//system("clear");

	//printf("\n\n\n\n\n\n\n\n\t\t\t\t\t\tDATA LOADING......!");
	//usleep(500000);
	int o;
	while(1)
	{
		print_menu();
		printf("\n\n\t\t\t\t\tENTER YOUR OPTION:");
		scanf("%d",&o);
		switch (o)
		{
			case 1: system("clear");
                                add_book(&hptr);
                                while(getchar()!='\n');
                                printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
                                getchar();
                                break;
			case 2: system("clear");
                                update(hptr);
                                while(getchar()!='\n');
                                printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
                                getchar();
                                break;
			case 3: system("clear");
                                delete(&hptr);
				printf("\n\n\t\t\t\t\tDELETED SUCCESSFULLY....!\n");
                                while(getchar()!='\n');
                                printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
                                getchar();
                                break;

			case 5: system("clear");
				print(hptr);
				while(getchar()!='\n');
				printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
				getchar();
				break;
			case 6: system("clear");
                                issue(hptr,&uhptr,&ihptr);
                                while(getchar()!='\n');
                                printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
                                getchar();
                                break;
			case 7: system("clear");
                                return_book(hptr,ihptr);
                                while(getchar()!='\n');
                                printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
                                getchar();
                                break;
			case 8: system("clear");
                                print_i(ihptr);
                                while(getchar()!='\n');
                                printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
                                getchar();
                                break;

			case 9: system("clear");
                                save(hptr);
                                while(getchar()!='\n');
                                printf("\n\n\n\n\tENTER TO CONTINUE..!!!");
                                getchar();
                                break;

			case 10: system("clear");
                                 printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\tProcess ended..... DATA SAVING.....!");
                                 printf("\n\n\t\t\t\t\t\t\tTHANK YOU.....^-^...!\n");
                                 usleep(2500000);
                                 system("clear");
                                 return 0;


		}
	}
}
