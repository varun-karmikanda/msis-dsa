#ifndef SLL_H_INCLUDED
#define SLL_H_INCLUDED

#include <stdint.h>
#include <stdbool.h>

typedef struct _list_ List;
typedef struct _node_ Node;

struct _node_ {
    uint32_t data;
    Node *next;
};

struct _list_ {
    Node *head;
    Node *tail;
    uint32_t length;
};

List *sll_new();
List *sll_free(List *list);

List *sll_add_head(List *list, uint32_t data);
List *sll_add_tail(List *list, uint32_t data);
List *sll_add_on_data(List *list, uint32_t data, uint32_t key);

List *sll_delete_head(List *list);
List *sll_delete_tail(List *list);
List *sll_delete_on_data(List *list, uint32_t key);

uint32_t sll_length(List *list);
Node *sll_lookup(List *list, uint32_t key);

List *sll_reverse(List *list);
List *sll_delete_duplicates(List *list);

bool *sll_detect_cycle(List *list);
uint32_t sll_element_at_position(List *list, uint32_t position);

List *sll_union(List *list_1, List *list_2);
List *sll_intersection(List *list_1, List *list_2);

void sll_display(List *list);

List *sll_sort(List *list);
List *sll_merge(List *list_1, List *list_2);

#endif // SLL_H_INCLUDED
