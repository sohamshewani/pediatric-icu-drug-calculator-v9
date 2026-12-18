```c
#include "safety_analyzer.h"
#include "drug_database.h"
#include "interaction_validator.h"

void check_safety(Drug *drug1, Drug *drug2, int *interaction_exists) {
    *interaction_exists = validate_interaction(drug1, drug2->interaction_with[0]);
    *interaction_exists |= validate_interaction(drug2, drug1->interaction_with[0]);
}
```