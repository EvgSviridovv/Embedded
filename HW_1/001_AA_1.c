#include <stdio.h>

int main() {
    int n, ch;
    if (scanf("%d", &n) != 1) return 0;
    n %= 26;

    while ((ch = getchar()) != EOF) {
        if (ch == '.') {
            putchar('.');
            putchar('\n');
            break;
        }

        if (ch >= 'a' && ch <= 'z') {
            putchar('a' + (ch - 'a' + n) % 26);
        } else if (ch >= 'A' && ch <= 'Z') {
            putchar('A' + (ch - 'A' + n) % 26);
        } else {
            // пробелы и любые другие допустимые символы оставляем как есть
            putchar(ch);
        }
    }
    return 0;
}
