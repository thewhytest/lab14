#include <stdio.h>
#include <locale.h>

#define N 1000   /* максимальный размер массива */

/* Прототипы функций */
double* full_elements(double *ptr_array, int n);
int put_elements(double *ptr_array, int n);
double* calc_elements(double *ptr_array, int n);

int main()
{
  setlocale(LC_ALL, "RUS");
    double array[N];   /* статический массив большой размерности */
    int size;

    printf("Введите размер массива > ");
    scanf("%d", &size);

    /* проверка, чтобы не выйти за границы массива */
    if (size <= 0 || size > N)
    {
        printf("Ошибка: размер должен быть от 1 до %d\n", N);
        return 1;
    }

    /* имя массива - это адрес его первого элемента,
       поэтому передаём array без & */
    full_elements(array, size);

    printf("\nИсходный массив:\n");
    put_elements(array, size);

    calc_elements(array, size);

    printf("\nМассив после обработки:\n");
    put_elements(array, size);

    return 0;
}

/* Заполнение массива значениями */
double* full_elements(double *ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        ptr_array[i] = i * 1.5 - 5;   /* формула из вашего задания */
    }
    return ptr_array;
}

/* Печать элементов массива.
   Возвращает количество напечатанных элементов */
int put_elements(double *ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("array[%d] = %.2f\n", i, ptr_array[i]);
    }
    return n;
}

/* Обработка элементов массива:
   все отрицательные элементы заменяем на 0 */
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
