typedef struct { int t, d; } Event;  /* d: +1 start, -1 end */
 
static int cmp_event(const void *x, const void *y)
{
    const Event *a = x, *b = y;
    if (a->t != b->t) return (a->t > b->t) - (a->t < b->t);
    return a->d - b->d;  /* same time: end first */
}
