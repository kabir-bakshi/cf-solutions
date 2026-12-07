#include <stdio.h>
int main() {
    short n; scanf("%hu", &n);

    if (n < 4) {
        printf("-1\n");
    } else {
        for(int i = 5; i <= n; i++) {
            printf("%hu ");
        } printf("\n");
    }

	return 0;
}
