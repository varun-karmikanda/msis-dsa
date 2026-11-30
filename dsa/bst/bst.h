#ifndef BST_H_INCLUDED
#define BST_H_INCLUDED

#include <stdint.h>

typedef struct _tree_node_ TreeNode;
typedef struct _bst_ BST;

struct _tree_node_ {
    uint32_t data;
    TreeNode *left;
    TreeNode *right;
};

struct _bst_ {
    TreeNode *root;
    uint32_t mass;
};

BST *bst_new();

BST *bst_add(BST *bst, uint32_t key);

BST *bst_delete(BST *bst, uint32_t key);

uint32_t bst_find(const BST *bst, uint32_t key);
uint32_t bst_mass(const BST *bst);
uint32_t bst_height(const BST *bst);

BST *bst_inorder(const BST *bst);
BST *bst_preorder(const BST *bst);
BST *bst_postorder(const BST *bst);

uint32_t bst_validate(BST *bst);

void bst_display(const BST *bst);

#endif // BST_H_INCLUDED
