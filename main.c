#include <stdio.h>

int main(void)
{
    int m, n, k;
    if (scanf("%d %d", &m, &n) != 2) return 0;

    int used[100] = {0};
    int collisions = 0, used_count = 0;
    
    while (n--) {
        scanf("%d", &k);
        if (used[k % m]) {
            collisions++;
        } else {
            used[k % m] = 1;
            used_count++;
        }
    }
    
    printf("collisions=%d used=%d\n", collisions, used_count);
    /* TODO: n 個のキーを読み込み、k % m で衝突回数と使用バケット数を集計して出力 */

    return 0;
}
