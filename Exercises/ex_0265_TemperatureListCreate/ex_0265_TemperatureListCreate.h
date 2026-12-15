// Author: HE-Arc

#ifndef EX_0265_TEMPERATURELISTCREATE_H
#define EX_0265_TEMPERATURELISTCREATE_H

// Standard includes
#include <stdbool.h>

// Local includes

// Types
typedef struct temperature
{
  double celsius;
  struct temperature *ptr_next;
} Temperature;

typedef struct temperature_list
{
  Temperature *ptr_first;
} TemperatureList;

// Function prototypes
TemperatureList list_create(void);
bool list_append_front(TemperatureList *list, double celsius);
TemperatureList ex_0265_TemperatureListCreate(const double values[], int n);

#endif // EX_0265_TEMPERATURELISTCREATE_H
