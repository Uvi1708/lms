#include<stdlib.h>
#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<time.h>

#define FINE 5		/* Rs per late day */

typedef struct book{
			int id;
			char bname[32];
			char aname[32];
			int copy;
			struct book *prv;
			struct book *next;
		  }sb;


typedef struct user{
                        int id;
                        char uname[32];
                        unsigned long int p_num;
                        struct user *prv;
                        struct user *next;
                  }su;

typedef struct issue{
                        int b_id;
			int u_id;
                        char uname[32];
                        char i_date[15];
			char r_date[15];		/* due date */
			char ret_date[15];	/* "-" = not returned */
			int fine;
                        struct issue *prv;
                        struct issue *next;
                  }si;


extern sb *hptr;

void print_menu(void);
void load_data(sb **);
void print(sb*);
void add_book(sb **);
void save(sb*);

void print_u_op(void);
void print_i_op(void);

void update(sb *);
void update_id(sb*,int);
void update_(sb*);


void delete(sb**);
void remove_(sb**,int);

void add_user(su **);

void load_data_user(su **);
int check(su *ptr,int u_id);
int check_b(sb *,int );

void save_u(su*);
void add_issue(su *uptr,si **ptr,int b_id,int u_id);
void issue(sb *bptr,su **uptr,si **iptr);
void load_data_i(si **ptr);


void date_(char *d,int * d_i);
void return_date(int *i_d, char *r_date);

void save_i(si * ptr);

void print_i(si *ptr);

void return_book(sb *bptr,si *iptr);
int days_(char *d);
