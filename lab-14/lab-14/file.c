#include <stdio.h>
#include <locale.h>
#include <math.h>

#define N 1000
#define CON 5

int task1();
int task2();
int task3();

int* full_elements(int* ptr_array, int n); //-заполнение массива значениями(например, из функции зад.2 лаб.8)
int put_elements(int* ptr_array, int n); //-печать элементов массива
int* calc_elements(int* ptr_array, int n); //-обработка элементов массива(см.инд.вариант  зад. 1.3 в работе 11)

int sum_elements(int* ptr_array, int begin, int end);
int find_element(int* ptr_array, int n, int element);

int find_min_element(int* ptr_array, int start, int end, int size);

int main() {
	setlocale(LC_ALL, ".UTF-8");

	//task1();
	//task2();
	task3();
	return 0.;
}

int task1() {
	// 1.1 ===============================
	int array[N];
	int size;

	// 1.2 ===============================
	printf("Введите размер массива > ");
	scanf(" %d", &size);

	int* ptr = array;

	char interface;

	puts("1 - заполнить массив\n"
		"2 - вывести элементы массива\n"
		"3 - выполнить вычитание из элементов числа 5\n"
		"4 - выйти из программы\n");

	do {
		scanf(" %c", &interface);

		switch (interface) {

		case '1': full_elements(ptr, size);
			break;

		case '2': put_elements(ptr, size);
			break;

		case '3': calc_elements(ptr, size);
			break;

		case '4': puts("Вы вышли");
			break;

		default: puts("Введите корректное значение");

		}

	} while (interface != '4');
	return 0.;
}

int task2() {
	int array[N];
	int size;

	printf("Введите размер массива > ");
	scanf(" %d", &size);

	int* ptr = array;

	full_elements(ptr, size);


	char interface;

	puts("1 - выполнить сложение от введеных первого индекса до второго\n"
		"2 - найти элемент\n"
		"3 - выйти из программы\n");

	do {
		scanf(" %c", &interface);

		switch (interface) {

		case '1': {
			int start, end;

			puts("Введите индексы");
			scanf(" %d %d", &start, &end);

			printf("%d\n", sum_elements(ptr, start, end));
			break;
		}

		case '2': {
			int element;

			puts("Введите элемент");
			scanf("%d", &element);

			printf("Индекс: %d\n", find_element(ptr, size, element));
			break;
		}

		case '3': puts("Вы вышли");
			break;

		default: puts("Введите корректное значение");

		}

	} while (interface != '3');

	return 0.;
}

int task3() {
	int array[N];
	int size;
	int start, end;

	printf("Введите размер массива > ");
	scanf(" %d", &size);

	int* ptr = array;

	full_elements(ptr, size);

	puts("Введите интервал: ");
	scanf(" %d %d", &start, &end);

	printf("Элемент: %d", find_min_element(ptr, start, end, size));

	return 0.;
}
int* full_elements(int* ptr_array, int n) {
	int x = 0;

	for (int i = 0; i < n; i++) {

		ptr_array[i] = round(pow(x, 2) - pow(cos(x+1), 2));
		x++;
	}
	return ptr_array;
}

int put_elements(int* ptr_array, int n) {

	for (int i = 0; i < n; i++) printf("%d\n", ptr_array[i]);
	
	return 0;
}

int* calc_elements(int* ptr_array, int n) {

	for (int i = 0; i < n; i++) ptr_array[i] -= CON;

	return ptr_array;
}
int sum_elements(int* ptr_array, int begin, int end) {
	int acc = 0;

	for (int i = begin; i <= end; i++) {
		acc += ptr_array[i];
	};

	return acc;
}
int find_element(int* ptr_array, int n, int element) {
	for (int i = 0; i < n; i++) {
		
		if (ptr_array[i] == element) {
			return i;
		}
	}

	return -1;
}

int find_min_element(int* ptr_array, int start, int end, int size) {
	int a = 9999999999999;
	int curIndex = 0;

	put_elements(ptr_array, size);
	for (int i = 0; i < size; i++) {
		if (abs(start - ptr_array[i]) < a && ptr_array[i] >= start) {
			a = abs(start - ptr_array[i]);
			curIndex = i;
		};
	}
	return ptr_array[curIndex];
}