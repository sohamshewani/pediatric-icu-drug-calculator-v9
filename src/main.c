```c
#include <stdio.h>
#include "drug_database.h"
#include "dosage_calculator.h"
#include "interaction_validator.h"
#include "safety_analyzer.h"

int main() {
    Drug *database = NULL;
    int size = 3;
    initialize_drug_database(&database, size);
    add_drug_to_database(&database, size, "Amoxicillin", 25.0, 0, 12, NULL, 0);
    add_drug_to_database(&database, size, "Ibuprofen", 10.0, 3, 12, NULL, 0);
    add_drug_to_database(&database, size, "Oxycodone", 5.0, 12, 18, NULL, 0);

    double dosage1, dosage2;
    int interaction_exists;

    calculate_dosage(&database[0], 15, 6, &dosage1);
    printf("Dosage of Amoxicillin for a 6-year-old weighing 15 kg: %.2f mg
", dosage1);

    calculate_dosage(&database[1], 15, 6, &dosage2);
    printf("Dosage of Ibuprofen for a 6-year-old weighing 15 kg: %.2f mg
", dosage2);

    check_safety(&database[0], &database[1], &interaction_exists);
    if (interaction_exists) {
        printf("There is a potential interaction between Amoxicillin and Ibuprofen.");
    } else {
        printf("No known interactions between Amoxicillin and Ibuprofen.");
    }

    free_drug_database(&database, size);

    return 0;
}
```