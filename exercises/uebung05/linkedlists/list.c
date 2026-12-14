#include <stdio.h>
#include <stdlib.h>

#include "list.h"

// REMINDER: Node structure
// typedef struct node {
//     int data;
//     struct node *next;
// } node;

node *new_node(int data) {
    node *e = (node*)malloc(sizeof(node));
    e->data = data;
    e->next = NULL;
    return e;
}

void free_node(node *node) {
    free(node);
}

void list_insert(node **head, int data) {
   //TODO
}

void list_delete(node **head, int data) {
   //TODO
}

node *list_merge(node *head1, node *head2) {
   //TODO
}

void remove_duplicates(node *head) {
   //TODO
}

// Extract odd elements from list into new list, preserving order
node *extract_odd_list(node **head) {
    if (head == NULL || *head == NULL) {
        return NULL;
    }

    node *head_odd = NULL;
    node *cur_odd = NULL;
    node *cur = *head;
    node *prev = NULL;

    while (cur != NULL) {
       //TODO
    }

    return head_odd;
}

void list_print(node *head) {
    node *cur = head;
    while (cur != NULL) {
       printf("%i\n", cur->data);
       cur = cur->next;
    }
    printf("\n");
}

int list_count(node *head) {
    int count = 0;
    node *cur = head;
    while (cur != NULL) {
       count++;
       cur = cur->next;
    }
    return count;
}

int list_check(node *head) {
    if (head == NULL || head->next == NULL)
        return 0;

    node* cur = head;
    while (cur->next != NULL) {
        if (cur->data > cur->next->data) {
            printf("Check fails: %i > %i\n", cur->data, cur->next->data);
            return 1;
        }
        cur = cur->next;
    }
    return 0;
}

void free_list(node* head) {
    if (head == NULL) {
        printf("No underlying memory to free");
        return;
    }
    while(head->next != NULL) {
        node* temp = head;
        head = head->next;
        free_node(temp);
    }
    free_node(head);
}
