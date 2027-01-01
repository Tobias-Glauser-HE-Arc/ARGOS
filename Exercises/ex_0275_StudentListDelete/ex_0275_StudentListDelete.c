// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>

// Local includes
#include "ex_0275_StudentListDelete.h"

#include <stdio.h>

// Function definitions
// TODO: implement list_create, list_append_back, list_update, list_delete and ex_0275_StudentListDelete
StudentList list_create(void)
{
  StudentList new_list = {.ptr_first = NULL, .ptr_last = NULL};
  return new_list;

}

bool list_append_back(StudentList *list, int id, const char *name)
{
  Student *new_student = malloc(sizeof(Student));

  if (new_student == NULL)
  {
    return false;
  }

  new_student->id = id;
  size_t len = sizeof(new_student->name);
  strncpy(new_student->name, name, len);
  new_student->name[len-1] = '\0';

  new_student->ptr_next = NULL;

  if (list->ptr_last != NULL)
  {
    list->ptr_last->ptr_next = new_student;
  }

  list->ptr_last = new_student;

  if (list->ptr_first == NULL)
  {
    list->ptr_first = new_student;
  }

  return true;

}

bool list_update(StudentList *list, int id, const char *new_name)
{
  Student *current_student = list->ptr_first;

  while (current_student != NULL)
  {
    if (current_student->id == id)
    {
      size_t len = sizeof(current_student->name);
      strncpy(current_student->name, new_name, len);
      current_student->name[len-1] = '\0';
      return true;
    }
    current_student = current_student->ptr_next;
  }

  return false;
}

bool list_delete(StudentList *list, int id)
{
  Student *before_current_student = NULL;
  Student *current_student = list->ptr_first;

  while (current_student != NULL)
  {
    if (current_student->id == id)
    {
      if (before_current_student != NULL)
      {
        before_current_student->ptr_next = current_student->ptr_next;
      } else
      {
        list->ptr_first = current_student->ptr_next;
      }

      if (list->ptr_last == current_student)
      {
        list->ptr_last = before_current_student;
      }

      free(current_student);

      return true;
    }

    before_current_student = current_student;
    current_student = current_student->ptr_next;
  }

  return false;
}

void list_add_bulk(StudentList *list, const int ids[], const char *names[], int n)
{
  for (int i = 0; i < n; i++)
  {
    bool could_add = list_append_back(list, ids[i], names[i]);

    if (!could_add)
    {
      return;
    }
  }
}

StudentList ex_0275_StudentListDelete(const int ids[], const char *names[], int n, int update_id, const char *new_name, int delete_id)
{
  StudentList new_list = list_create();

  list_add_bulk(&new_list, ids, names, n);

  list_update(&new_list, update_id, new_name);

  list_delete(&new_list, delete_id);

  return new_list;
}
