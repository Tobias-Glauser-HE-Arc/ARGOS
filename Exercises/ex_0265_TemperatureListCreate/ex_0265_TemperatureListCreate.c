// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0265_TemperatureListCreate.h"

// Function definitions
// TODO: implement list_create, list_append_front and ex_0265_TemperatureListCreate
TemperatureList list_create(void)
{
  TemperatureList list;
  list.ptr_first = NULL;

  return list;
}

bool list_append_front(TemperatureList *list, double celsius)
{
  Temperature *temperature = malloc(sizeof(Temperature));
  if (temperature == NULL)
  {
    return false;
  }

  temperature->celsius = celsius;
  temperature->ptr_next = list->ptr_first;

  list->ptr_first = temperature;

  return true;
}

TemperatureList ex_0265_TemperatureListCreate(const double values[], int n)
{

  TemperatureList list = list_create();

  for (int i = 0; i < n; i++)
  {
    list_append_front(&list, values[i]);
  }

  return list;
}
