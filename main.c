#include <stdio.h>
#include <stdlib.h>

// Прототипи функцій

void fill_int_array(unsigned int *uiptr, unsigned int size_of_array);
void fill_float_array(float *fptr, unsigned int size_of_array);
void print_int_array(const unsigned int *uiptr, unsigned int size_of_array);
void print_float_array(const float *fptr, unsigned int size_of_array);
unsigned int sum(const unsigned int *uiptr, unsigned int size_of_array);
double product(const float *fptr, unsigned int size_of_array);
double mean_value(const unsigned int *A, unsigned int Size);
unsigned int find_min(const unsigned int *A, unsigned int Size);
float find_max(const float *B, unsigned int Size);

/** @brief Головна функція програми.
 *  @return Код завершення програми.
 */
int main(void)
{
    unsigned int *A;
    float *B;

    unsigned int Size = 0;
    unsigned int amount;
    double mult;
    double average_value;
    unsigned int min_value;
    float max_value;

    printf("Введіть розмір масивів: ");
    scanf("%u", &Size);

    if (Size == 0)
        return 1;

    A = (unsigned int *)calloc(Size, sizeof(unsigned int));
    B = (float *)malloc(Size * sizeof(float));

    if (A == NULL || B == NULL)
    {
        printf("Пам'ять не виділено!\n");
        exit(0);
    }

    fill_int_array(A, Size);
    fill_float_array(B, Size);
    print_int_array(A, Size);
    print_float_array(B, Size);

    amount = sum(A, Size);
    mult = product(B, Size);
    average_value = mean_value(A, Size);
    min_value = find_min(A, Size);
    max_value = find_max(B, Size);

    printf("\n\nСума A = %u", amount);
    printf("\nДобуток B = %.3lf", mult);
    printf("\nСереднє значення A = %.3lf", average_value);
    printf("\nМінімальне значення A = %u", min_value);
    printf("\nМаксимальне значення B = %.3f\n", max_value);

    free(A);
    free(B);
    return 0;
}

/** @brief Заповнення масиву A.
 *  @param A Вказівник на масив.
 *  @param Size Розмір масиву.
 */
void fill_int_array(unsigned int *A, unsigned int Size)
{
    unsigned int j;

    for (j = 0; j < Size; j++)
        A[j] = Size - (j + 1);
}

/** @brief Заповнення масиву B.
 *  @param B Вказівник на масив.
 *  @param Size Розмір масиву.
 */
void fill_float_array(float *B, unsigned int Size)
{
    unsigned int j;

    for (j = 0; j < Size; j++)
        B[j] = 5.0 * j + 5.0;
}

/** @brief Виведення масиву A.
 *  @param A Вказівник на масив.
 *  @param Size Розмір масиву.
 */
void print_int_array(const unsigned int *A, unsigned int Size)
{
    unsigned int j;

    printf("\n\nМасив A:\n");

    for (j = 0; j < Size; j++)
        printf("%5u", A[j]);
}

/** @brief Виведення масиву B.
 *  @param B Вказівник на масив.
 *  @param Size Розмір масиву.
 */
void print_float_array(const float *B, unsigned int Size)
{
    unsigned int j;

    printf("\n\nМасив B:\n");

    for (j = 0; j < Size; j++)
        printf("%7.2f", B[j]);
}

/** @brief Обчислення суми елементів масиву A.
 *  @param A Вказівник на масив.
 *  @param Size Розмір масиву.
 *  @return Сума елементів.
 */
unsigned int sum(const unsigned int *A, unsigned int Size)
{
    unsigned int j, S;
    S = 0;

    for (j = 0; j < Size; j++)
        S += A[j];

    return S;
}

/** @brief Обчислення добутку елементів масиву B.
 *  @param B Вказівник на масив.
 *  @param Size Розмір масиву.
 *  @return Добуток елементів.
 */
double product(const float *B, unsigned int Size)
{
    unsigned int j;
    double M;
    M = 1.0;

    for (j = 0; j < Size; j++)
        M *= B[j];

    return M;
}

/** @brief Обчислення середнього значення масиву A.
 *  @param A Вказівник на масив.
 *  @param Size Розмір масиву.
 *  @return Середнє значення.
 */
double mean_value(const unsigned int *A, unsigned int Size)
{
    return (double)sum(A, Size) / Size;
}

/** @brief Пошук мінімального значення масиву A.
 *  @param A Вказівник на масив.
 *  @param Size Розмір масиву.
 *  @return Мінімальне значення.
 */
unsigned int find_min(const unsigned int *A, unsigned int Size)
{
    unsigned int j, min = A[0];

    for (j = 1; j < Size; j++)
        if (A[j] < min)
            min = A[j];

    return min;
}

/** @brief Пошук максимального значення масиву B.
 *  @param B Вказівник на масив.
 *  @param Size Розмір масиву.
 *  @return Максимальне значення.
 */
float find_max(const float *B, unsigned int Size)
{
    unsigned int j;
    float max = B[0];

    for (j = 1; j < Size; j++)
        if (B[j] > max)
            max = B[j];

    return max;
}
