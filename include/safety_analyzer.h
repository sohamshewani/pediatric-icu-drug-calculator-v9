```c
#ifndef SAFETY_ANALYZER_H
#define SAFETY_ANALYZER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "drug_database.h"
#include "interaction_validator.h"

void check_safety(Drug *drug1, Drug *drug2, int *interaction_exists);

#endif
```