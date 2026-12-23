struct entry {
    int key;
    struct entry *next;
};
/* table[i]: bucket i head, m > 0, key >= 0 */
struct entry *hash_search(struct entry *table[],
                          int m, int key) {
    struct entry *e = table[key % m];
    while (e != NULL && e->key != key)
        e = e->next;
    return e;          /* NULL: not found */
}
