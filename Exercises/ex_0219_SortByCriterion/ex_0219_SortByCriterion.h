// Author: HE-Arc

#ifndef EX_0219_SORTBYCRITERION_H
#define EX_0219_SORTBYCRITERION_H

// Standard includes

// Local includes

// Function prototypes
int compareDouble(void const *a, void const *b);
int ex_0219_Ascending(const void *a, const void *b);
int ex_0219_Descending(const void *a, const void *b);
void ex_0219_SortByCriterion(double array[], int size, int (*f)(const void *a, const void *b));

#endif // EX_0219_SORTBYCRITERION_H
