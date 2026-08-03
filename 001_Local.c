#include <stdio.h>
#include <locale.h>
int main() {
	struct lconv *lc;
	setlocale(LC_ALL, "ru_RU.UTF-8");  // Локаль по умолчанию системы
	lc = localeconv();
	printf("Разделитель тысяч: '%s'\n", lc->grouping);
	return 0;
}
