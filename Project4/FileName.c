#include <stdio.h>
#include <locale.h>
#define _CRT_SECURE_NO_WARNINGS
void main() {
	setlocale(LC_ALL, "RUS");
	int A, B, C, result;
	puts("Первый параметр кислотности");
	scanf("%d", &A);
	puts("Второй параметр кислотности");
	scanf("%d", &B);
	puts("Третий параметр кислотности");
	scanf("%d", &C);
	result = ((A % 3 == 0) && (B % 2 == 0) && (C % 3 == 0));
	printf("Лунка для посадки (1 - идеальная, 0 - неидеальная): %d", result);

}