#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "bst.h"

int test_bst(){
    BST *bst = bst_new();
    bst_add(bst, 67);
    bst_add(bst, 86);
    bst_add(bst, 75);
    bst_add(bst, 43);
    bst_add(bst, 51);
    bst_add(bst, 26);
    bst_add(bst, 69);
    bst_add(bst, 97);

    bst_display(bst);

//    bst_delete(bst, 69);
//    bst_delete(bst, 75);
//    bst_delete(bst, 86);
//    bst_delete(bst, 43);
//    bst_delete(bst, 67);
    bst_display(bst);

    assert(bst_mass(bst) == 8);
    assert(bst_find(bst, 67) == 1);
    assert(bst_find(bst, 69) == 1);
    assert(bst_find(bst, 63) == 0);

    assert(bst_height(bst) == 4);

    bst_inorder(bst);
    bst_preorder(bst);
    bst_postorder(bst);

    (assert(bst_validate(bst) == 1));
}

int main()
{
    test_bst();
    return 0;
}
