// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0215_ApplyCallback.h"

#include <stdio.h>

// Function definitions
// TODO: implement ex_0215_ApplyCallback
int ex_0215_ApplyCallback(const int events[], int count, int code, void (*handler)(int))
{
  int number_of_exec = 0;
  for (int i = 0; i < count; i++)
  {
    if (events[i] == code)
    {
      if (handler != NULL)
      {
        (*handler)(i);
        number_of_exec++;
      }

    }
  }

  return number_of_exec;
}
