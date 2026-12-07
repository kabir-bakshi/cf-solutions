#include <stdio.h>
#include <string.h>

int main() {
    short n; scanf("%hu", &n);

    char words[n][100];

    for (int i = 0; i < n; i++) {
        fgets(words[i], sizeof(words), stdin);
        words[i][strcspn(words[i], "\n")] = '\0';
    }

    for (int i = 0; i < n; i++) {
        short len = strlen(words[i]);
        len > 10 ? printf("%c%hu%c", words[0], len - 3, words[len - 2]) : printf("%s", words);

    }

    return 0;
}
