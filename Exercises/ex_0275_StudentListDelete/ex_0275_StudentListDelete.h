// Author: HE-Arc

#ifndef EX_0275_STUDENTLISTDELETE_H
#define EX_0275_STUDENTLISTDELETE_H

// Standard includes
#include <stdbool.h>

// Local includes

// Types
typedef struct student
{
  int id;
  char name[20];
  struct student *ptr_next;
} Student;

typedef struct student_list
{
  Student *ptr_first;
  Student *ptr_last;
} StudentList;

// Function prototypes
StudentList list_create(void);
bool list_append_back(StudentList *list, int id, const char *name);
bool list_update(StudentList *list, int id, const char *new_name);
bool list_delete(StudentList *list, int id);
void list_add_bulk(StudentList *list, const int ids[], const char *names[], int n);
StudentList ex_0275_StudentListDelete(const int ids[], const char *names[], int n, int update_id, const char *new_name, int delete_id);

#endif // EX_0275_STUDENTLISTDELETE_H
