#include <stdio.h>
#include <locale.h>

#define N 1000   /* максимальный размер массива */

/* Прототипы функций */
double* full_elements(double *ptr_array, int n);
int put_elements(double *ptr_array, int n);
double* calc_elements(double *ptr_array, int n);
double sum_elements(double *ptr_array, int begin, int end);
int find_element(double *ptr_array, int n, double element);

int main()
{
  setlocale(LC_ALL, "RUS");
    double array[N];
    int size;
    int begin, end;
    double a;
    int index;
    double sum;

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

    /* ---- Задание 2, пункт 1: сумма элементов от begin до end ---- */
    printf("\nВведите индекс begin > ");
    scanf("%d", &begin);
    printf("Введите индекс end > ");
    scanf("%d", &end);

    /* проверяем, что индексы корректны */
    if (begin < 0 || end >= size || begin > end)
    {
        printf("Ошибка: должно быть 0 <= begin <= end < %d\n", size);
    }
    else
    {
        sum = sum_elements(array, begin, end);
        printf("Сумма элементов с %d по %d = %.2f\n", begin, end, sum);
    }

    /* ---- Задание 2, пункт 2: поиск элемента ---- */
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

    return 0;
}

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

/* Сумма элементов от индекса begin до индекса end включительно */
double sum_elements(double *ptr_array, int begin, int end)
{
    int i;
    double sum = 0;   /* начальное значение суммы */

    for (i = begin; i <= end; i++)   /* <= потому что end входит в сумму */
    {
        sum = sum + ptr_array[i];
    }
    return sum;
}

/* Поиск элемента, равного element.
   Возвращает индекс найденного элемента или -1, если его нет */
int find_element(double *ptr_array, int n, double element)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (ptr_array[i] == element)
        {
            return i;   /* нашли, сразу выходим из функции */
        }
    }
    return -1;   /* прошли весь массив и не нашли */
}
