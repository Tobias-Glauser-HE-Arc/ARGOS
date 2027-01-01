// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdlib.h>

// Local includes
#include "ex_0275_StudentListDelete.h"

int main(void)
{

  StudentList list = ex_0275_StudentListDelete(NULL, NULL, 0, 1, "Paul", 1);

  if (list.ptr_first == NULL)
  {
    printf("test");
  }

  return 0;
}
