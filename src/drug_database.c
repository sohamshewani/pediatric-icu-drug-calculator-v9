```c
#include "drug_database.h"

void initialize_drug_database(Drug **database, int size) {
    *database = (Drug *)malloc(size * sizeof(Drug));
    if (*database == NULL) {
        fprintf(stderr, "Memory allocation failed for drug database.");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < size; i++) {
        (*database)[i].name = NULL;
        (*database)[i].dose_per_kg = 0;
        (*database)[i].age_range_min = 0;
        (*database)[i].age_range_max = 0;
        (*database)[i].interaction_count = 0;
    }
}

void add_drug_to_database(Drug **database, int size, const char *name, double dose_per_kg, int age_range_min, int age_range_max, const int *interactions, int interaction_count) {
    if (interaction_count > 100) {
        fprintf(stderr, "Too many interactions for drug.");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < size; i++) {
        if ((*database)[i].name == NULL) {
            (*database)[i].name = strdup(name);
            (*database)[i].dose_per_kg = dose_per_kg;
            (*database)[i].age_range_min = age_range_min;
            (*database)[i].age_range_max = age_range_max;
            (*database)[i].interaction_count = interaction_count;
            for (int j = 0; j < interaction_count; j++) {
                (*database)[i].interaction_with[j] = interactions[j];
            }
            break;
        }
    }
}

void calculate_dosage(Drug *drug, double weight, int age, double *dosage) {
    if (weight <= 0 || age <= 0) {
        fprintf(stderr, "Invalid weight or age.");
        exit(EXIT_FAILURE);
    }
    *dosage = drug->dose_per_kg * weight / 100;
    if (age < drug->age_range_min || age > drug->age_range_max) {
        *dosage = 0;
        fprintf(stderr, "Age out of dosage range.");
    }
}

int validate_interaction(Drug *drug, int interaction) {
    for (int i = 0; i < drug->interaction_count; i++) {
        if (drug->interaction_with[i] == interaction) {
            return 1;
        }
    }
    return 0;
}

void free_drug_database(Drug **database, int size) {
    for (int i = 0; i < size; i++) {
        if ((*database)[i].name != NULL) {
            free((*database)[i].name);
            (*database)[i].name = NULL;
        }
    }
    free(*database);
    *database = NULL;
}
```