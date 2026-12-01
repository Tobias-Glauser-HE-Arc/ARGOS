// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

// Function definitions
// TODO: implement ex_0197_AllocFreeSafe
int ex_0197_AllocFreeSafe(int **array, int size)
{

  if (size <= 0)
  {
    *array = NULL;
    return 0;
  }

  int *new_table = malloc(size * sizeof(int)); // Doesn't free de space from old table when the new malloc doesn't work

  if (new_table == NULL)
  {
    *array = NULL;
    return -1;
  }

  free(*array);
  *array = NULL;
  *array = new_table;

  for (int i = 0; i < size; i++)
  {
    *(*array + i) = 0;
  }

  return size;
}