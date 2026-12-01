// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0290_MakeArray.h"

// Function definitions
// TODO: implement ex_0290_MakeArray
int *ex_0290_MakeArray(size_t n)
{
  int *array = malloc(n * sizeof(int));

  if (array == NULL)
  {
    return NULL;
  }

  for (int i = 0; i < n; ++i)
  {
    array[i] = i+1;
  }

  return array;
}
