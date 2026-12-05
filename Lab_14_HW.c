#include <locale.h>
#include <stdio.h>
#include <windows.h>


int gen_arr(double *ptr_array, int n);
int find_element(double *ptr_array, int n, int type);


int main(){
    setlocale(LC_ALL, ".UTF8");
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    
    int size;

    printf("Введите размер массива > ");
    scanf("%d", &size);

    double array[size];

    gen_arr(array, size);

    int filt;

    printf("\nЧё ищем?:\n");
    scanf("%d", &filt);

    printf("%d", find_element(array, size, filt));

    return 0;
}


int gen_arr(double *ptr_array, int n){
    double number;

    for (int i = 0; i < n; i++){
        printf("\na[%d] = ", i);
        scanf("%lf", &number);
        ptr_array[i] = number;
    }

    return 1;
}


int find_element(double *ptr_array, int n, int type){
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