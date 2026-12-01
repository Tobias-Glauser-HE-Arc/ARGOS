// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// TODO: implement ex_0200_DynamicVector
int ex_0200_DynamicVector(Vector *vector, int value)
{
  if (vector->size < vector->capacity)
  {
    vector->data[vector->size] = value;
    vector->size++;
    return vector->size;
  }

  int new_capacity = 1;
  if (vector->capacity != 0)
  {
    new_capacity = vector->capacity*2;
  }

  int *new_data = malloc(sizeof(int) * new_capacity);
  if (new_data == NULL)
  {
    return -1;
  }

  for (int i = 0; i < vector->size; i++)
  {
    new_data[i] = vector->data[i];
  }
  new_data[vector->size] = value;

  vector->capacity = new_capacity;
  vector->data = new_data;
  vector->size++;

  return vector->size;
}
