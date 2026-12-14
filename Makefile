CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -pedantic
SOURCES = stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_extra.c

student: $(SOURCES) student.h
	$(CC) $(CFLAGS) $(SOURCES) -o student

clean:
	rm -f student *.o
