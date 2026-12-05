// Author: HE-Arc

// Standard includes
#include <string.h>

// Local includes
#include "ex_0288_SizeOfType.h"

// Function definitions
// TODO: implement ex_0288_SizeOfType
size_t ex_0288_SizeOfType(const char * typeName, size_t count)
{
  if (!strcmp(typeName, "char"))
  {
    return count * sizeof(char);
  }
  if (!strcmp(typeName, "int"))
  {
    return count * sizeof(int);
  }
  if (!strcmp(typeName, "double"))
  {
    return count * sizeof(double);
  }
  if (!strcmp(typeName, "char *"))
  {
    return count * sizeof(char *);
  }
  if (!strcmp(typeName, "int *"))
  {
    return count * sizeof(int *);
  }
  if (!strcmp(typeName, "double *"))
  {
    return count * sizeof(double *);
  }

  return 0;
}
