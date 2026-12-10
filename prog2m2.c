#include <stdio.h>
#include <stdlib.h>

int workwiharray(FILE *f)
{
    double *arr;
    int *arrdelete;
    double x;
    int n = 0;
    int capacity = 2;
    int i;
    int k = 0;

    arr = (double*)malloc(capacity * sizeof(double));


    rewind(f);

    while (fscanf(f, "%lf", &x) == 1)
    {
        if (n == capacity)
        {
            capacity = capacity * 2;
            arr = (double*)realloc(arr, capacity * sizeof(double));

        }

        arr[n] = x;
        n++;
    }

    arrdelete = (int*)malloc(n * sizeof(int));


    for (i = 0; i < n; i++)
    {
        arrdelete[i] = 0;
    }

    for (i = 0; i < n - 1; i++)
    {
        if (arr[i] < arr[i + 1])
        {
            arrdelete[i] = 1;
            arrdelete[i + 1] = 1;

            if (i + 2 < n && arr[i + 1] < arr[i + 2])
            {
                arrdelete[i + 2] = 1;
            }
        }
    }

    for (i = 0; i < n; i++)
    {
        if (arrdelete[i] == 0)
        {
           // arr[k] = arr[i];
            k++;
        }
    }

    free(arrdelete);
    free(arr);

    return k;
}

int main()
{
    FILE *f;
    double x;
    int result;

    f = fopen("input_data.txt", "r");

    if (f == NULL)
    {
        printf("File error\n");
        return -1;
    }

    if (fscanf(f, "%lf", &x) != 1)
    {
        printf("File is empty\n");
        fclose(f);
        return -2;
    }

    result = workwiharray(f);

    fclose(f);

    if (result == -1)
    {
        printf("Memory error\n");
        return 1;
    }

    printf("%d\n", result);

    return 0;
}