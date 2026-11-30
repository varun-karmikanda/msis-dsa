#include <stddef.h>
#include "sll.h"

static Node *_new_node_(uint32_t data){
    Node *node = (Node*) malloc (sizeof(Node));

    node->data = data;
    node->next = NULL;

    return node;
}

List *sll_new(){
    List *list = (List*) malloc (sizeof(List));

    list->head = NULL;
    list->tail = NULL;
    list->length = 0;

    return list;
}

List *sll_free(List *list){
    Node *temp;

    while(list->head != NULL){
        temp = list->head;
        list->head = list->head->next;
        free(temp);
    }
    list->tail = NULL;
    list->length = 0;
    free(list);
    return NULL;
}

List *sll_add_head(List *list, uint32_t data){
    if(list == NULL) return NULL;

    Node *new_node = _new_node_(data);

    if(list->head == NULL){
        list->tail = new_node;
    } else {
        new_node->next = list->head;
    }
    list->head = new_node;
    ++list->length;

    return list;
}

List *sll_add_tail(List *list, uint32_t data){
    if(list == NULL) return NULL;

    Node *new_node = _new_node_(data);

    if(list->head == NULL){
        list->head = new_node;
    } else {
        list->tail->next = new_node;
    }
    list->tail = new_node;
    ++list->length;

    return list;
}

List *sll_add_on_data(List *list, uint32_t data, uint32_t key){
    if(list == NULL) return NULL;

    Node *current = list->head;
    for(;current != NULL && current->data != key; current = current->next);

    if(current == NULL) return list;

    Node *new_node = _new_node_(data);
    new_node->next = current->next;
    current->next = new_node;
    if(current == list->tail) list->tail = new_node;
    ++list->length;

    return list;
}

List *sll_delete_head(List *list){
    if(list == NULL) return NULL;

    if(list->head == NULL) return list;

    Node *temp = list->head;
    list->head = list->head->next;
    if(list->head == NULL)
        list->tail = NULL;
    free(temp);
    --list->length;
    return list;
}

List *sll_delete_tail(List *list){
    if(list == NULL) return NULL;

    if(list->head == NULL) return list;

    Node *temp = list->tail;

    if(list->head == list->tail){
        list->head = list->tail = NULL;
    } else {
        Node *current = list->head;

        for(;current->next != list->tail; current = current->next);
        current->next = NULL;
        list->tail = current;
    }

    free(temp);
    --list->length;
    return list;

}

List *sll_delete_on_data(List *list, uint32_t key){
    if(list == NULL) return;

    if(list->head == NULL) return list;

    Node *current = list->head;
    Node *previous = NULL;

    while(current != NULL && current->data != key){
        previous = current;
        current = current->next;
    }

    if(current == NULL) return list;

    if(previous == NULL)
        list->head = current->next;
    else
        previous->next = current->next;

    if(current == list->tail)
        list->tail = previous;

    free(current);
    --list->length;

    if(list->head == NULL) list->tail = NULL;

    return list;
}

uint32_t sll_length(List *list){
    if(list == NULL) return 0;
    return list->length;
}

Node *sll_lookup(List *list, uint32_t key){
    if(list == NULL) return NULL;
    Node *node = list->head;
    for(;node != NULL; node = node->next){
        if(node->data == key) return node;
    }
    return NULL;
}

List *sll_reverse(List *list){
    if(list == NULL) return list;

    Node *previous = NULL;
    Node *current = list->head;
    Node *next;
    Node *new_tail = list->head;
    while(current != NULL){
        next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    list->head = previous;
    list->tail = new_tail;

    return list;
}

List *sll_delete_duplicates(List *list){
    Node *ptr_1 = list->head, *ptr_2;

    for(;ptr_1 != NULL && ptr_1->next != NULL; ptr_1 = ptr_1->next){
        for(ptr_2 = ptr_1->next; ptr_2->next != NULL;){
            if(ptr_1->data == ptr_2->next->data){
                Node *duplicate = ptr_2->next;
                ptr_2->next = ptr_2->next->next;

                if(duplicate == list->tail)
                    list->tail = ptr_2;

                free(duplicate);
                --list->length;
            } else {
            ptr_2 = ptr_2->next;
            }
        }
    }
    return list;
}

bool *sll_detect_cycle(List *list){
    Node *slow = list->head;
    Node *fast = list->head;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast) return true;
    }
    return false;
}

uint32_t sll_element_at_position(List *list, uint32_t position);

List *sll_union(List *list_1, List *list_2);
List *sll_intersection(List *list_1, List *list_2);

void sll_display(List *list){
    if(list == NULL) return;
    printf("\nSLL {\n\t");
    Node *head = list->head;
    if(head){
        for(;head != NULL; head = head->next){
            printf("%d -> ", head->data);
        }
    }
    printf("NULL");
    printf("\n\tLENGTH: %d", list->length);
    printf("\n}");
}

List *sll_sort(List *list);
List *sll_merge(List *list_1, List *list_2);
