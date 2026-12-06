#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#define N 1000

double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
int find_index(double* ptr_array, int n, long int A);

int main()
{
	setlocale(LC_ALL, "RUS");

	double array[N];

	int n;

	int size;

	int A;

	puts("Введите размер массива");

	scanf("%d", &size);

	full_elements(array, size);

	put_elements(array, size);

	puts("\n");

	printf("Введите значение A: ");

	scanf("%d", &A);

	printf("порядковый номер минимального значения элементов, больших %d = %d\n", A, find_index(array, size, A));

	return 0;
}

int put_elements(double* ptr_array, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("array[%d] = %.0lf\n", i, ptr_array[i]);
	}

	return n;
}

double* full_elements(double* ptr_array, int n)
{
	for (int i = 0; i < n; i++)
	{
		ptr_array[i] = rand();
	}

	return ptr_array;
}

int find_index(double* ptr_array, int n, long int A)
{
	int min_index = -1;

	double min_value = 0;

	for (int i = 0; i < n; i++)
	{
		if ((int)ptr_array[i] > A)
		{
			if (min_index == -1 || ptr_array[i] < min_value)
			{
				min_value = ptr_array[i];

				min_index = i;
			}
		}
	}

	return min_index;
}