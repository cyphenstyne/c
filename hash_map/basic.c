#include <stdbool.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX_NAME 256
#define TABLE_SIZE 16

typedef struct {
    char name[MAX_NAME];
    int age;
}people;

people* hash_table[TABLE_SIZE];

void init_table() {
    for (int i = 0; i < TABLE_SIZE; i++) {
        hash_table[i] = NULL;
    }
}

void print_table() {
    for (int i = 0; i<TABLE_SIZE; i++) {
        if (hash_table[i] == NULL) {
            printf("%d. ---\n", i);
        }
        else
            printf("%d", hash_table);
    }
}

    unsigned int hash(char name[]) {
    int length = strnlen(name, MAX_NAME);
    int hash_val = 0;
    for (int i = 0; i < length; i++) {
        hash_val = hash_val + name[i];
        hash_val = (hash_val * name[i]) % TABLE_SIZE;
    }
    return hash_val;
}

int insert_in_table(people* person) {
    if (person == NULL) {
        return 0;
    }
    int index = hash(person->)
}

int main() {
    init_table();
    print_table();
    /*
    printf("Aritra->%d\n", hash_function("Aritra"));
    printf("aritra->%d\n", hash_function("aritra"));
    printf("Debjit->%d\n", hash_function("Debjit"));
    */
}