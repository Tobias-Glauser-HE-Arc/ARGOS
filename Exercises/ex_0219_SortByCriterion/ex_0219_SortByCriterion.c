// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0219_SortByCriterion.h"

// Function definitions
// TODO: implement ex_0219_Ascending, ex_0219_Descending and ex_0219_SortByCriterion
int compareDouble(void const *a, void const *b)
{
  if (*((double *)a) < *((double *)b))
  {
    return -1;
  }

  if (*((double *)a) > *((double *)b))
  {
    return 1;
  }

  return 0;
}

int ex_0219_Ascending(const void *a, const void *b)
{
  return compareDouble(a, b);
}

int ex_0219_Descending(const void *a, const void *b)
{
  return -compareDouble(a, b);
}

void ex_0219_SortByCriterion(double array[], int size, int (*f)(const void *a, const void *b))
{
  qsort(array, size, sizeof(double), f);
}