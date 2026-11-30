#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "sll.h"

void test_sll(){
    List *list = sll_new();
    sll_display(list);
    sll_add_head(list, 67);
    sll_add_head(list, 51);
    sll_add_head(list, 44);
    sll_add_head(list, 31);
    sll_display(list);

    sll_add_tail(list, 77);
    sll_add_tail(list, 85);
    sll_add_tail(list, 93);
    sll_display(list);

    sll_add_on_data(list, 69, 67);
    sll_add_on_data(list, 99, 93);
    sll_display(list);

    sll_delete_head(list);
    sll_display(list);

    sll_delete_tail(list);
    sll_display(list);

//    sll_delete_on_data(list, 44);
    sll_delete_on_data(list, 93);
    sll_display(list);

    sll_reverse(list);
    sll_display(list);
    sll_reverse(list);
    sll_display(list);

    sll_add_tail(list, 67);
    sll_display(list);

    sll_delete_duplicates(list);
    sll_display(list);

    assert(sll_detect_cycle(list) == false);

//    sll_free(list);
}

int main()
{
    test_sll();
    return 0;
}
