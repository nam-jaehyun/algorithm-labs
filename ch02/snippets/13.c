/* loops.c (이중 반복문) */
for (int i = 0; i < n; i++)              /* n번 */
    for (int j = 0; j < n; j++)          /* 바깥 한 번마다 n번 */
        nested++;                        /* O(1) 일 */
