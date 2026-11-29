#include <stdio.h>
#include <locale.h>

#define N 10

int task(int* point, int size);
int put_elements(int* ptr_array, int n);

int main() {

	setlocale(LC_ALL, ".UTF-8");

	int arr[N];
	int* point = arr;

	puts("Введите элементы:");

	for (int i = 0; i < N; i++) {
		int elem;
		scanf(" %d", &elem);

		arr[i] = elem;
	}

	printf("Количество изменений знака: %d\n", task(point, N));

	return 0;
}

int put_elements(int* ptr_array, int n) {

	for (int i = 0; i < n; i++) printf("%d ", ptr_array[i]);
	printf("\n");

	return 0;
}

int task(int* point, int size) {
	int count = 0;

	for (int i = 0; i < N - 1; i++) {
		if (point[i] > 0 && point[i + 1] < 0 || point[i] < 0 && point[i + 1] > 0) {
			count++;
		}
	}
	return count;
}