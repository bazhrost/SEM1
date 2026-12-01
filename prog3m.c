
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *f;
    double *arr;
    int n = 0;
    double x;
    int i = 0;

    f = fopen("input_data.txt", "r");

    if (f == NULL) {
        printf("File error");
        return -1;
    }

    if (fscanf(f, "%lf", &x) != 1)
    {
        printf("file is empty");
        fclose(f);
        return -3;
    }

    rewind(f);


    while (fscanf(f, "%lf", &x) == 1) 
    {
        n++;
    }

    arr = (double *)malloc(n * sizeof(double));


    rewind(f);

    for (i = n - 1; i > -1; i--) 
    {
        fscanf(f, "%lf", &arr[i]);
    }

    fclose(f);



    printf("обратный массив:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%lf\n", arr[i]);
    }

    free(arr);

    return 0;
}
