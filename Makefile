.PHONY: all clean test

all: main

clean:
	make -C src clean

test:
	make -C tests test

main: main.o drug_database.o dosage_calculator.o interaction_validator.o safety_analyzer.o
	gcc -o $@ $^ -lm

main.o: src/main.c include/main.h
	gcc -c -o $@ $< -lm

drug_database.o: src/drug_database.c include/drug_database.h
	gcc -c -o $@ $< -lm

dosage_calculator.o: src/dosage_calculator.c include/dosage_calculator.h
	gcc -c -o $@ $< -lm

interaction_validator.o: src/interaction_validator.c include/interaction_validator.h
	gcc -c -o $@ $< -lm

safety_analyzer.o: src/safety_analyzer.c include/safety_analyzer.h
	gcc -c -o $@ $< -lm
