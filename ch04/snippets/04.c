/* hanoi.c */
int moves = 0;
void move(int disk, char src, char dst) {
    printf("%d. disk %d : %c -> %c\n",
           ++moves, disk, src, dst);
}
void hanoi(int n, char src, char dst, char via) {
    if (n == 1) {               // base case
        move(1, src, dst);
        return;
    }
    hanoi(n - 1, src, via, dst);
    move(n, src, dst);
    hanoi(n - 1, via, dst, src);
}
