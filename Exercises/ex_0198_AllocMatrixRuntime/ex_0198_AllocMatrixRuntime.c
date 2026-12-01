// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

// Function definitions
// TODO: implement ex_0198_AllocMatrixRuntime
int *ex_0198_AllocMatrixRuntime(int rows, int cols)
{
  if (rows <= 0 || cols <= 0)
  {
    return NULL;
  }

  int *matrix = malloc(rows * cols * sizeof(int));

  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < cols; j++)
    {
      *(matrix + i * cols + j) = (i + 1) * (j + 1);
    }
  }

  return matrix;
}
