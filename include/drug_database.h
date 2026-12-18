```c
#ifndef DRUG_DATABASE_H
#define DRUG_DATABASE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char *name;
    double dose_per_kg;
    int age_range_min;
    int age_range_max;
    int interaction_with[100];
    int interaction_count;
} Drug;

void initialize_drug_database(Drug **database, int size);
void add_drug_to_database(Drug **database, int size, const char *name, double dose_per_kg, int age_range_min, int age_range_max, const int *interactions, int interaction_count);
void calculate_dosage(Drug *drug, double weight, int age, double *dosage);
int validate_interaction(Drug *drug, int interaction);
void free_drug_database(Drug **database, int size);

#endif
```