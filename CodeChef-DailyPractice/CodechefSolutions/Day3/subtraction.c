#include <stdio.h>

int main() {
    int t, n, a;

    scanf("%d", &t);

    while(t--) {
        scanf("%d", &n);

        int gcd;
        scanf("%d", &gcd);

        for(int i = 1; i < n; i++) {
            scanf("%d", &a);

            while(a != 0) {
                int r = gcd % a;
                gcd = a;
                a = r;
            }
        }

        printf("%d\n", gcd);
    }

    return 0;
}

