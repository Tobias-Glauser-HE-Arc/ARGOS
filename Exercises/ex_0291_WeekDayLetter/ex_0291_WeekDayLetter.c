// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0291_WeekDayLetter.h"

#include <string.h>

// Function definitions
// TODO: implement ex_0291_WeekDayLetter
char ex_0291_WeekDayLetter(int day, int letter)
{
  const char *week_days[ ] = {
    "Monday",
    "Tuesday",
    "Wednesday",
    "Thursday",
    "Friday",
    "Saturday",
    "Sunday"
  };

  if (day < 0 || day > 6)
  {
    return '\0';
  }

  if (letter < 0 || letter > (int)strlen(week_days[day]))
  {
    return '\0';
  }

  return week_days[day][letter];
}
