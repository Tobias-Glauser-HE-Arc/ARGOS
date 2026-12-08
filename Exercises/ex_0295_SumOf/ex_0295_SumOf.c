// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0295_SumOf.h"

#include <stdarg.h>

// Function definitions
// TODO: implement ex_0295_SumOf
int ex_0295_SumOf(int n, ...)
{
  va_list elements;
  va_start(elements, n);

  int sum = 0;
  for (int i = 0; i < n; i++)
  {
    sum += va_arg(elements, int);
  }
  va_end(elements);

  return sum;
}
