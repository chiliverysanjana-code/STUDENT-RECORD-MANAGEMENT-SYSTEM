
#ifndef HEADER_H
#define HEADER_H

#define NAME_SIZE 50

typedef struct student
{
    int rollno;
    char name[NAME_SIZE];
    float percentage;
    float attendance;
    struct student *next;
} SLL;

/* Basic operations */
void stud_add(SLL **);
void stud_del(SLL **);
void stud_mod(SLL *);
void stud_show(SLL *);

/* Additional operations */
void stud_search(SLL *);
void stud_sort(SLL *);
void stud_rev(SLL **);
void stud_grade(SLL *);
void stud_rank(SLL *);
void stud_stats(SLL *);
void stud_attendance(SLL *);
void stud_duplicate(SLL *);
void stud_auto_archive(SLL **);

/* File operations */
void stud_save(SLL *);
void stud_load(SLL **);
void stud_backup(void);
void stud_restore(SLL **);

#endif
