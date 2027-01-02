#ifndef STUDENT_H
#define STUDENT_H

struct Student
{
    int id;
    char name[30];
    double grade;
};

int findById(struct Student *pa, int scn, int id);
void showAll(struct Student *pa, int scn);
int addStudent(struct Student *pa, int scn);
int deleteStudent(struct Student *pa, int scn, int id);
void modifyStudent(struct Student *pa, int scn, int search);
void sortStudents(struct Student *pa, int scn);
void statsStudents(struct Student *pa, int scn);
void saveStudents(struct Student *pa, int scn);
int loadStudents(struct Student *pa);
#endif
