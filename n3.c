#include <stdio.h>
#include <locale.h>   /* для setlocale - русская локализация */

#define N 1000   /* максимальный размер массива */

/* Заполнение массива значениями */
double* full_elements(double *ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        ptr_array[i] = i * 1.5 - 5;
    }
    return ptr_array;
}

/* Печать элементов массива */
int put_elements(double *ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("array[%d] = %.2f\n", i, ptr_array[i]);
    }
    return n;
}

/* Обработка: отрицательные элементы заменяем на 0 */
double* calc_elements(double *ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (ptr_array[i] < 0)
        {
            ptr_array[i] = 0;
        }
    }
    return ptr_array;
}

/* Сумма элементов от begin до end включительно */
double sum_elements(double *ptr_array, int begin, int end)
{
    int i;
    double sum = 0;
    for (i = begin; i <= end; i++)
    {
        sum = sum + ptr_array[i];
    }
    return sum;
}

/* Поиск элемента, равного element.
   Возвращает индекс или -1, если элемента нет */
int find_element(double *ptr_array, int n, double element)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (ptr_array[i] == element)
        {
            return i;
        }
    }
    return -1;
}

/* Вариант 11: индекс минимального положительного элемента,
   который больше заданного значения A.
   Если такого элемента нет, возвращается -1 */
int min_positive_greater(double *ptr_array, int n, double A)
{
    int i;
    int index_min = -1;   /* пока подходящий элемент не найден */

    for (i = 0; i < n; i++)
    {
        if (ptr_array[i] > 0 && ptr_array[i] > A)
        {
            if (index_min == -1 || ptr_array[i] < ptr_array[index_min])
            {
                index_min = i;
            }
        }
    }
    return index_min;
}

/* Главная функция - в самом конце */
int main()
{
    double array[N];
    int size;
    int begin, end;
    double a, A;
    int index;

    setlocale(LC_ALL, "Russian");   /* включаем русский язык */

    printf("Введите размер массива > ");
    scanf("%d", &size);

    if (size <= 0 || size > N)
    {
        printf("Ошибка: размер должен быть от 1 до %d\n", N);
        return 1;
    }

    full_elements(array, size);

    printf("\nИсходный массив:\n");
    put_elements(array, size);

    calc_elements(array, size);

    printf("\nМассив после обработки:\n");
    put_elements(array, size);

    /* ---- Задание 2: сумма ---- */
    printf("\nВведите индекс begin > ");
    scanf("%d", &begin);
    printf("Введите индекс end > ");
    scanf("%d", &end);

    if (begin < 0 || end >= size || begin > end)
    {
        printf("Ошибка: должно быть 0 <= begin <= end < %d\n", size);
    }
    else
    {
        printf("Сумма элементов с %d по %d = %.2f\n",
               begin, end, sum_elements(array, begin, end));
    }

    /* ---- Задание 2: поиск элемента ---- */
    printf("\nВведите число для поиска > ");
    scanf("%lf", &a);

    index = find_element(array, size, a);
    if (index == -1)
    {
        printf("Элемент %.2f в массиве не найден\n", a);
    }
    else
    {
        printf("Элемент %.2f найден, его индекс = %d\n", a, index);
    }

    /* ---- Задание 3 (вариант 11) ---- */
    printf("\nВведите значение A > ");
    scanf("%lf", &A);

    index = min_positive_greater(array, size, A);
    if (index == -1)
    {
        printf("Положительных элементов, больших %.2f, в массиве нет\n", A);
    }
    else
    {
        printf("Минимальный положительный элемент, больший %.2f,\n", A);
        printf("равен %.2f, его индекс = %d\n", array[index], index);
    }

    return 0;
}
