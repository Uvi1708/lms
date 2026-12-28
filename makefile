outfile: main.o print.o load_data.o add_book.o save.o update.o remove.o issue.o return.o
	cc main.c print.c  load_data.c  add_book.c save.c update.c remove.c issue.c return.c -o lms

main.o:main.c
	cc -c main.c

print.o:print.c
	cc -c print.c

load_data.o:load_data.c
	cc -c load_data.c


add_book.o:add_book.c
	cc -c add_book.c

save.o:save.c
	cc -c save.c

update.o:update.c
	cc -c update.c

remove.o:remove.c
	cc -c remove.c

issue.o:issue.c
	cc -c issue.c

return.o:return.c
	cc -c return.c
