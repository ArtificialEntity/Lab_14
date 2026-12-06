# Домашние задание к работе номер 14
## Условие Задачи
Поиск порядкового номера минимального значения элементов, больших заданного значения А.
## 1. Алгоритм и блок-схема
### Алгоритм:
1. Начало
2. Объявялем константу:
- **N** - размер массива
3. Объявляем переменную массива:
- **array[N]** - пустой массив
4. Объявляем остальные переменные:
- **n** - переменная "size"
- **size** - переменная для ввода размера массива
- **A** - переменная для ввода значения для функции
5. Вызываем функции **full_elements** и **put_elements**;
6. Выводим значение A и функцию **find_index**;
5. Конец.
### Блок-схемы:
## Полностью программа
![diagram1](https://github.com/ArtificialEntity/Lab_14/blob/main/Lab_14_diagram_1.png)
## Функции full_elements(array, size) и put_elements(array, size)
![diagram2](https://github.com/ArtificialEntity/Lab_14/blob/main/Lab_14_diagram_2.png)
## Функция find_index(array, size, A)
![diagram3](https://github.com/ArtificialEntity/Lab_14/blob/main/Lab_14_diagram_3.png)
## 2. Реализация программы
```﻿c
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
```
## 3. Результаты работы программы
Введите размер массива
10
array[0] = 41
array[1] = 18467
array[2] = 6334
array[3] = 26500
array[4] = 19169
array[5] = 15724
array[6] = 11478
array[7] = 29358
array[8] = 26962
array[9] = 24464


Введите значение A: 10000
порядковый номер минимального значения элементов, больших 10000 = 6
## 4. Информация о разработчике
Коваленко Вадим Валерьевич, бТИИ-261
