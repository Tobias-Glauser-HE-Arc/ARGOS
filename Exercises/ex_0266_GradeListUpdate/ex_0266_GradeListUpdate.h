// Author: HE-Arc

#ifndef EX_0266_GRADELISTUPDATE_H
#define EX_0266_GRADELISTUPDATE_H

// Standard includes
#include <stdbool.h>

// Local includes

// Types
typedef struct grade
{
  int exam_id;
  double value;
  struct grade *ptr_next;
} Grade;

typedef struct grade_list
{
  Grade *ptr_first;
} GradeList;

// Function prototypes
GradeList list_create(void);
bool list_append_front(GradeList *list, int exam_id, double value);
bool list_update(GradeList *list, int exam_id, double new_value);
void list_bulk_add(GradeList *list, const int exam_ids[], const double values[], int n);
GradeList ex_0266_GradeListUpdate(const int exam_ids[], const double values[], int n, int exam_id, double new_value);

#endif // EX_0266_GRADELISTUPDATE_H
