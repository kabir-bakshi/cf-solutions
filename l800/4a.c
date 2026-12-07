#include <stdio.h>

int main() {
    unsigned short w;
    scanf("%hu", &w);

    w % 2 == 0 && w > 2 ? printf("YES") : printf("NO");
}
