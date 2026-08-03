#include <stdio.h>

int main() {
    int height = 4;  // 4 уровня пирамиды

    // Рисуем пирамиду из звёздочек
    for (int i = 1; i <= height; i++) {
        // Пробелы для центрирования: чем выше строка, тем меньше пробелов
        for (int j = 0; j < height - i; j++) {
            printf(" ");
        }
        // Звёздочки: в строке i их 2*i - 1 штук
        for (int k = 0; k < 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }

    // Статические строки внизу
    printf(" HHOHH\n");
    printf(" ZZZZZ\n");

    return 0;
}
