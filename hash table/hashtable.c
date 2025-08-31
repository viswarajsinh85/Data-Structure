#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 100

struct node {
    char* key;
    char* value;
    struct node* next;
};

struct hash_table {
    struct node** table;
};

struct hash_table* create_table() {
    struct hash_table* ht = (struct hash_table*)malloc(sizeof(struct hash_table));
    ht->table = (struct node**)calloc(TABLE_SIZE, sizeof(struct node*));
    return ht;
}

unsigned int hash(const char* key) {
    unsigned int hash_value = 0;
    for (int i = 0; i < strlen(key); i++) {
        hash_value = key[i] + (hash_value << 5) - hash_value;
    }
    return hash_value % TABLE_SIZE;
}

void insert(struct hash_table* ht, const char* key, const char* value) {
    unsigned int index = hash(key);
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    new_node->key = strdup(key);
    new_node->value = strdup(value);
    new_node->next = ht->table[index];
    ht->table[index] = new_node;
}

char* search(struct hash_table* ht, const char* key) {
    unsigned int index = hash(key);
    struct node* current = ht->table[index];
    while (current != NULL) {
        if (strcmp(current->key, key) == 0) {
            return current->value;
        }
        current = current->next;
    }
    return NULL;
}

void delete(struct hash_table* ht, const char* key) {
    unsigned int index = hash(key);
    struct node* current = ht->table[index];
    struct node* previous = NULL;
    while (current != NULL) {
        if (strcmp(current->key, key) == 0) {
            if (previous == NULL) {
                ht->table[index] = current->next;
            }
            else {
                previous->next = current->next;
            }
            free(current->key);
            free(current->value);
            free(current);
            return;
        }
        previous = current;
        current = current->next;
    }
}

void print_table(struct hash_table* ht) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        struct node* current = ht->table[i];
        if (current == NULL) {
            printf("Index %d: NULL\n", i);
        }
        else {
            printf("Index %d: ", i);
            while (current != NULL) {
                printf("(%s, %s) ", current->key, current->value);
                current = current->next;
            }
            printf("\n");
        }
    }
}

int main() {
    struct hash_table* ht = create_table();
    insert(ht, "apple", "red");
    insert(ht, "banana", "yellow");
    insert(ht, "grape", "purple");
    insert(ht, "orange", "orange");
    insert(ht, "watermelon", "green");
    print_table(ht);
    printf("The color of the grape is %s\n", search(ht, "grape"));
    delete(ht, "grape");
    print_table(ht);
    return 0;
}
