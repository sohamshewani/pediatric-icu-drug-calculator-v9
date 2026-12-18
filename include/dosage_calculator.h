```c
#ifndef DOSAGE_CALCULATOR_H
#define DOSAGE_CALCULATOR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "drug_database.h"

void calculate_dosage(Drug *drug, double weight, int age, double *dosage);

#endif
```