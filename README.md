# Library Management System in C

A console-based program to manage books, users, book issues and returns. It uses doubly linked lists in memory and text files for storage.

## Features

- Add, update, remove and view books
- Update book name, author name or number of copies
- Issue a book (a new user can be added while issuing)
- Due date set 7 days after the issue date
- Return a book, with a fine of Rs 5 per late day
- List issued and returned books with dates and fines
- Data saved to files

## Requirements

- Linux (uses `unistd.h` and the `clear` command)
- A C compiler available as `cc`
- `make`

## Build and run

```sh
make
./lms
```

Run the program from the project folder, because it reads the data files from the current directory.

## Menu

| Option | Action |
|---|---|
| 1 | Add New Book |
| 2 | Update Book Details |
| 3 | Remove Book |
| 4 | Search Book (not implemented yet) |
| 5 | View All Books |
| 6 | Issue Book |
| 7 | Return Book |
| 8 | List Issued Books |
| 9 | Save |
| 10 | Exit |

## Project files

| File | Purpose |
|---|---|
| `main.c` | Menu loop |
| `header.h` | Structures and function declarations |
| `add_book.c` | Add book, user and issue records; date functions |
| `update.c` | Update book details |
| `remove.c` | Remove a book |
| `issue.c` | Issue a book |
| `return.c` | Return a book and calculate the fine |
| `print.c` | Menus and tables |
| `load_data.c` | Load data from files |
| `save.c` | Save data to files |
| `makefile` | Build rules |

## Data files

| File | Contents |
|---|---|
| `BOOK_data` | ID, title, author, copies |
| `USER_data` | ID, name, phone number |
| `ISSUE_data` | Book ID, user ID, user name, issue date, due date, return date, fine |

## Known limitations

- Exit does not save. Use option 9 after adding, updating or removing books.
- Names are limited to 31 characters and input length is not checked.
- Spaces build up after author and user names on repeated saves.
- A wrong book ID or name in update or remove keeps asking until a valid one is entered.

## Future improvements

- Search by ID, name or author
- Admin login
- Input validation
