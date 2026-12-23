/* matching.c (일부) */
Net *g = net_new(ND + NZ + 2);  /* s, drivers, zones, t */
int s = 0, t = ND + NZ + 1;
for (int d = 0; d < ND; d++) {
    g->cap[s][DRIVER(d)] = 1;   /* s -> driver */
    for (int z = 0; z < NZ; z++)
        if (CAN[d][z]) g->cap[DRIVER(d)][ZONE(z)] = 1;
}
for (int z = 0; z < NZ; z++) g->cap[ZONE(z)][t] = 1;
printf("max flow = %d\n", max_flow(g, s, t));
for (int d = 0; d < ND; d++)    /* edges with flow 1 */
    for (int z = 0; z < NZ; z++)
        if (g->flow[DRIVER(d)][ZONE(z)] == 1)
            printf(" %c-%d", DRV[d], z + 1);
