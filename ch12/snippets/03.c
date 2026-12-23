/* huffman_pq.c: 노드 */
typedef struct Node {
    int freq;
    const char *word;          /* 잎만 검색어 */
    struct Node *left, *right;
} Node;

Node *new_node(int f, const char *w, Node *l, Node *r) {
    Node *x = malloc(sizeof *x);
    if (x == NULL) exit(1);
    *x = (Node){f, w, l, r};
    return x;
}
