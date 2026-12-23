/* bst8.c (탐색) */
struct node {
    int key;
    struct node *left, *right;
};
struct node *bst_search(struct node *t, int key) {
    while (t != NULL && t->key != key)
        t = (key < t->key) ? t->left : t->right;
    return t;          /* NULL: not found */
}
