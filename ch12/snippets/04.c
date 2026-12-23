PQ   *pq_new(int cap);
void  pq_push(PQ *q, Node *x);
Node *pq_pop(PQ *q);
int   pq_size(const PQ *q);
void  pq_free(PQ *q);
