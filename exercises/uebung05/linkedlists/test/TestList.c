#include <stdio.h>
#include <stdlib.h>
#include "list.h"
#include "unity.h"

void setUp(void) {
}

void tearDown(void) {
}

void test_main(void) {
    node *head = NULL;
    for (int i = 1; i < 40; i += 3) {
        list_insert(&head, i);
    }
    list_delete(&head, 4);
    list_delete(&head, 10);
    list_delete(&head, 16);

    list_insert(&head, -100);

    for (int i = 1; i < 45; i += 7) {
        list_insert(&head, i);
    }
    list_insert(&head, -1);
    list_insert(&head, 1);
    list_insert(&head, 30);
    list_delete(&head, 28);
    TEST_ASSERT_EQUAL_INT(20, list_count(head));

    node *head_odd = extract_odd_list(&head);
    remove_duplicates(head);
    TEST_ASSERT_EQUAL_INT(6, list_count(head));
    TEST_ASSERT_EQUAL_INT(13, list_count(head_odd));

    for (int i = 0; i < 20; i += 3) {
        list_insert(&head, i);
    }
    node *head_merged = list_merge(head, head_odd);
    remove_duplicates(head_merged);

    TEST_ASSERT_EQUAL_INT(23, list_count(head_merged));
    TEST_ASSERT_EQUAL_INT(13, list_count(head));
    TEST_ASSERT_EQUAL_INT(0, list_check(head));
    TEST_ASSERT_EQUAL_INT(0, list_check(head_merged));

    free_list(head);
    free_list(head_odd);
    free_list(head_merged);
}

void test_insert(void) {
    node *head = NULL;
    for (int i = 1; i < 20; i += 3) {
        list_insert(&head, i);
    }
    list_insert(&head, -1);
    list_insert(&head, 1);
    list_insert(&head, 30);
    TEST_ASSERT_EQUAL_INT(10, list_count(head));
    TEST_ASSERT_EQUAL_INT(0, list_check(head));
    free_list(head);
}

void test_delete(void) {
    node *head = NULL;
    for (int i = 1; i < 20; i += 3) {
        list_insert(&head, i);
    }
    for (int i = 1; i < 20; i += 5) {
        list_insert(&head, i);
    }
    list_delete(&head, 1);
    list_delete(&head, 1);
    list_insert(&head, 10);
    list_delete(&head, 19);
    TEST_ASSERT_EQUAL_INT(9, list_count(head));
    TEST_ASSERT_EQUAL_INT(0, list_check(head));
    free_list(head);
}

void test_delete_from_empty_list(void) {
    node *head = NULL;
    list_delete(&head, 1);
    TEST_ASSERT_NULL(head);
}

void test_remove_duplicates(void) {
    node *head = NULL;
    list_insert(&head, 1);
    list_insert(&head, 1);
    list_insert(&head, 1);
    list_insert(&head, 2);
    list_insert(&head, 2);
    TEST_ASSERT_EQUAL_INT(5, list_count(head));
    remove_duplicates(head);
    TEST_ASSERT_EQUAL_INT(2, list_count(head));
    TEST_ASSERT_EQUAL_INT(0, list_check(head));
    free_list(head);
}

void test_extract_odd_list(void) {
    node *head = NULL;
    for (int i = 1; i < 20; i++) {
        list_insert(&head, i);
    }
    node *head_odd = extract_odd_list(&head);
    TEST_ASSERT_EQUAL_INT(9, list_count(head));
    TEST_ASSERT_EQUAL_INT(10, list_count(head_odd));
    TEST_ASSERT_EQUAL_INT(0, list_check(head));
    TEST_ASSERT_EQUAL_INT(0, list_check(head_odd));
    free_list(head);
    free_list(head_odd);
}

void test_list_merge(void) {
    node *head1 = NULL;
    node *head2 = NULL;
    for (int i = 1; i < 20; i += 2) {
        list_insert(&head1, i);
    }
    for (int i = 0; i < 19; i += 2) {
        list_insert(&head2, i);
    }
    node *head = list_merge(head1, head2);
    TEST_ASSERT_EQUAL_INT(20, list_count(head));
    for (int i = 0; i < 19; i++) {
        list_delete(&head, i);
    }
    TEST_ASSERT_EQUAL_INT(1, list_count(head));
    TEST_ASSERT_EQUAL_INT(10, list_count(head1));
    TEST_ASSERT_EQUAL_INT(10, list_count(head2));
    TEST_ASSERT_EQUAL_INT(0, list_check(head));
    free_list(head);
    free_list(head1);
    free_list(head2);
}
