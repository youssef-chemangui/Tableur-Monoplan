#include <stdlib.h>
#include "liste.h"

typedef struct node node_t;

node_t *list_create(void) {
    return NULL;
}


void list_print(node_t *head, void (*fct)(void *)) {
    node_t *ptr = head;
    while (ptr != NULL) {
        (*fct)(list_get_data(ptr));
        ptr = list_next(ptr);
    }
}




void *list_get_data(const node_t *node) {
    if (node == NULL) return NULL;
    return node->data;
}


void list_set_data(node_t *node, void *data) {
    if (node != NULL)
        node->data = data;
}


node_t *list_next(node_t *node) {
    if (node == NULL) return NULL;
    return node->next;
}

node_t *list_insert(node_t *head, void *data) {
    node_t *new_node = malloc(sizeof(node_t));
    if (new_node == NULL) return head;
    new_node->data = data;
    new_node->next = head;
    return new_node;
}

node_t *list_append(node_t *head, void *data) {
    node_t *new_node = malloc(sizeof(node_t));
    if (new_node == NULL) return head;
    new_node->data = data;
    new_node->next = NULL;

    if (head == NULL) {
        return new_node;
    }

    node_t *ptr = head;
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }
    ptr->next = new_node;
    return head;
}

node_t *list_remove(node_t *head, void *data) {
    if (head == NULL || data == NULL)
        return head;

    node_t *courant = head;
    node_t *precedent = NULL;

    while (courant != NULL) {
        if (courant->data == data) {
            if (precedent == NULL) {
                node_t *nouveau_debut = courant->next;
                free(courant);
                return nouveau_debut;
            } else {
                precedent->next = courant->next;
                free(courant);
                return head;
            }
        }
        precedent = courant;
        courant = courant->next;
    }
    return head;
}

node_t *list_headRemove(node_t *head) {
    if (head == NULL)
        return NULL;
    node_t *a_liberer = head;
    head = head->next;
    free(a_liberer);
    return head;
}

void list_destroy(node_t *head) {
    node_t *courant = head;
    while (courant != NULL) {
        node_t *suivant = courant->next;
        free(courant);
        courant = suivant;
    }
}