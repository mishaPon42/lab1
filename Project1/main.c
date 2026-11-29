#include <stdio.h>
#include <locale.h>
void name()
{
	puts("**************************************************");
	puts("*          Лабораторная работа №1                *");
	puts("* Выполнил: Пономарев М.Н., группа бОТИ-261      *");
	puts("**************************************************");
}
void date() 
{
	puts("");
	puts("  _   _     _   _     _   _ ");
	puts(" | | / |   | | | |   | | | |");
	puts(" |_|  _|   |_| |_|   |_| |_|");
}
main() {
	setlocale(LC_CTYPE, "RUS");
	name();
	date();
	getchar();
	return 0;
}