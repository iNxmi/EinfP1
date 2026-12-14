#include <stdio.h>

#include "list.h"

int main(void) {
    node *head = NULL;
    for (int i = 1; i < 40; i += 3) {
        list_insert(&head, i);
    }
    for (int i = 2; i < 20; i += 2) {
        list_delete(&head, i);
    }
    list_delete(&head, -1);
    list_delete(&head, 297);
    list_insert(&head, -100);

    for (int i = 1; i < 45; i += 7) {
        list_insert(&head, i);
    }
    list_insert(&head, -1);
    list_insert(&head, 1);
    list_insert(&head, 30);
    list_delete(&head, 28);
    list_print(head);

    node *head_odd = extract_odd_list(&head);
    remove_duplicates(head);
    list_print(head);
    list_print(head_odd);

    for (int i = 0; i < 20; i += 3) {
        list_insert(&head, i);
    }

    node *head_merged = list_merge(head, head_odd);
    remove_duplicates(head_merged);
    list_print(head_merged);

    if (list_check(head_merged) != 0) {
        printf("Die zusammengeführte Liste ist nicht sortiert.\n");
    }

    free_list(head);
    free_list(head_odd);
    free_list(head_merged);
    return 0;
}
