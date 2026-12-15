// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0266_GradeListUpdate.h"

// Function definitions
// TODO: implement list_create, list_append_front, list_update and ex_0266_GradeListUpdate
GradeList list_create(void)
{
  GradeList list;
  list.ptr_first = NULL;

  return list;
}

bool list_append_front(GradeList *list, int exam_id, double value)
{
  Grade *new_grade = malloc(sizeof(Grade));

  if (new_grade == NULL)
  {
    return false;
  }

  new_grade->exam_id = exam_id;
  new_grade->value = value;
  new_grade->ptr_next = list->ptr_first;

  list->ptr_first = new_grade;

  return true;
}

bool list_update(GradeList *list, int exam_id, double new_value)
{
  Grade *actual_grade = list->ptr_first;

  while (actual_grade != NULL)
  {
    if (actual_grade->exam_id == exam_id)
    {
      actual_grade->value = new_value;
      return true;
    }

    actual_grade = actual_grade->ptr_next;
  }

  return false;
}

void list_bulk_add(GradeList *list, const int exam_ids[], const double values[], int n)
{
  for (int i = 0; i < n; i++)
  {
    bool could_add = list_append_front(list, exam_ids[i], values[i]);

    if (!could_add)
    {
      return;
    }
  }
}

GradeList ex_0266_GradeListUpdate(const int exam_ids[], const double values[], int n, int exam_id, double new_value)
{
  GradeList list = list_create();

  list_bulk_add(&list, exam_ids, values, n);

  list_update(&list, exam_id, new_value);

  return list;
}
