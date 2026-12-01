#include <stdio.h>

int main() {
    int n, x;
    
    while (scanf("%d", &n) == 1) {
        int count[3] = {0};

        for (int i = 0; i < n; i++){
            scanf("%d", &x);

            count[x % 3]++;
        }

        printf("%d %d %d\n",
                count[0], count[1], count[2]);
    }

    return 0;
}