#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "list.h"

list_t* list_alloc() {
    list_t* list = malloc(sizeof(list_t));
    list->head = NULL;
    return list;
}

void list_free(list_t* l) {
    node_t* current = l->head;
    node_t* next;
    while (current != NULL) {
        next = current->next;
        free(current);
        current = next;
    }
    free(l);
}

void list_add_to_front(list_t* l, int value) {
    node_t* newNode = malloc(sizeof(node_t));
    newNode->value = value;
    newNode->next = l->head;
    l->head = newNode;
}

void list_add_to_back(list_t* l, int value) {
    node_t* newNode = malloc(sizeof(node_t));
    newNode->value = value;
    newNode->next = NULL;
    if (l->head == NULL) {
        l->head = newNode;
        return;
    }
    node_t* current = l->head;
    while (current->next != NULL)
        current = current->next;
    current->next = newNode;
}

void list_add_at_index(list_t* l, int index, int value) {
    if (index == 0) {
        list_add_to_front(l, value);
        return;
    }
    node_t* current = l->head;
    for (int i = 0; i < index - 1 && current != NULL; i++)
        current = current->next;
    if (current == NULL) return;
    node_t* newNode = malloc(sizeof(node_t));
    newNode->value = value;
    newNode->next = current->next;
    current->next = newNode;
}

int list_remove_from_front(list_t* l) {
    if (l->head == NULL) return -1;
    node_t* temp = l->head;
    int val = temp->value;
    l->head = temp->next;
    free(temp);
    return val;
}

int list_remove_from_back(list_t* l) {
    if (l->head == NULL) return -1;
    node_t* current = l->head;
    if (current->next == NULL) {
        int val = current->value;
        free(current);
        l->head = NULL;
        return val;
    }
    while (current->next->next != NULL)
        current = current->next;
    int val = current->next->value;
    free(current->next);
    current->next = NULL;
    return val;
}

int list_remove_at_index(list_t* l, int index) {
    if (l->head == NULL) return -1;
    if (index == 0) return list_remove_from_front(l);
    node_t* current = l->head;
    for (int i = 0; i < index - 1 && current->next != NULL; i++)
        current = current->next;
    if (current->next == NULL) return -1;
    node_t* temp = current->next;
    int val = temp->value;
    current->next = temp->next;
    free(temp);
    return val;
}

int list_length(list_t* l) {
    int count = 0;
    node_t* current = l->head;
    while (current != NULL) {
        count++;
        current = current->next;
    }
    return count;
}

int list_get_elem_at(list_t* l, int index) {
    node_t* current = l->head;
    for (int i = 0; i < index && current != NULL; i++)
        current = current->next;
    if (current == NULL) return -1;
    return current->value;
}

char* listToString(list_t* l) {
    static char buffer[256];
    buffer[0] = '\0';
    strcat(buffer, "[");
    node_t* current = l->head;
    while (current != NULL) {
        char val[10];
        sprintf(val, "%d", current->value);
        strcat(buffer, val);
        if (current->next != NULL)
            strcat(buffer, ", ");
        current = current->next;
    }
    strcat(buffer, "]");
    return buffer;
}
