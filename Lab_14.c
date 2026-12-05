#include <locale.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <windows.h>

#define N 100


double def_1(double *ptr_array, int n);
int def_2(double *ptr_array, int n);
double def_3(double *ptr_array, int n);
double sum_elements(double *ptr_array, int begin, int end);
int find_element(double *ptr_array, int n, double element);
int find_element_2(double *ptr_array, int n, int type);


int main(){
    setlocale(LC_ALL, ".UTF8");
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double array[N];
    int size;

    printf("Введите размер массива > ");
    scanf("%d", &size);

    def_1(array, size);
    def_2(array, size);
    def_3(array, size);

    int start, end;

    printf("\nНачало и конец:\n");
    scanf("%d", &start);
    scanf("%d", &end);
    printf("%f", sum_elements(array, start, end));

    double a;

    printf("\nКакое a:\n");
    scanf("%lf", &a);

    printf("%d", find_element(array, size, a));

    int filt;

    printf("\nЧё ищем?:\n");
    scanf("%d", &filt);

    printf("%d", find_element_2(array, size, filt));

    return 0;
}


double def_1(double *ptr_array, int n){
    int s = 0;

    for (int i = n; i <= n; i++){
        s += i;
    }
    printf("%d\n", s);

    int res = 1;

    for (int i = 0; i < n; i++, res*=2){
        ptr_array[i] = res;   
    }

    return 0.0;
}


int def_2(double *ptr_array, int n){
    for (int i = 0; i < n; i++){
        printf("%f\n", ptr_array[i]);
    }
}


double def_3(double *ptr_array, int n){
    float A[n], temp_2;

    for(int i = 0; i < n; i++){
        A[i] = ptr_array[i] / 10.0;
        temp_2 += ptr_array[i];
    }

    printf("| индекс | исходное значение | новое значение |\n");

    for(int i = 0; i < n; i++){
        printf("| %6zu | %17.2f | %14.2f |\n", i, ptr_array[i], A[i]);
    }

    printf("|________|___________________|________________|\n\nСреднее: %f", temp_2 / (float)n);

    return 0.0;
}


double sum_elements(double *ptr_array, int begin, int end){
    double sum = 0.;

    for (int i = begin; i <= end; i++){
        sum += ptr_array[i];
    }

    return sum;
}


int find_element(double *ptr_array, int n, double element){
    for (int i = 0; i < n; i++){
        if (ptr_array[i] == element){
            return i;
        }
    }
    return -1;
}


int find_element_2(double *ptr_array, int n, int type){
    switch (type)
    {
    case 0:
        for (int i = 0; i < n; i++){
            if (ptr_array[i] == 0){
                return i;
            }
        }
        return -1;
    case 1:
        for (int i = 0; i < n; i++){
            if (ptr_array[i] > 0){
                return i;
            }
        }
        return -1;
    case -1:
        for (int i = 0; i < n; i++){
            if (ptr_array[i] < 0){
                return i;
            }
        }

    default:
        return -1;
    }
}