// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>

// Local includes
#include "ex_0292_DuplicateString.h"

// Function definitions
// TODO: implement ex_0292_DuplicateString
char *ex_0292_DuplicateString(const char * source)
{
  const int len = (int)strlen(source);

  char *newString = malloc((len + 1)*(sizeof(char)));

  if (newString == NULL)
  {
    return NULL;
  }

  for (int i = 0; i <= len; i++)
  {
    newString[i] = source[i];
  }

  return newString;
}
