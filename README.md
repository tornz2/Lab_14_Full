# Лабораторная работа №14
---

## 1. Вариант

**Вариант 5**

---

## 2. Условие задачи

![Условие задачи](source/lab14_1.png)
![Условие задачи](source/lab14_2.png)

---

## 3. Блок-схема

* **Блок-схема Main:**
  <p align="center">
  <img src="source/14_main.svg" alt="Main:" width="400">
</p>

* **Блок-схема gen_arr:**
  <p align="center">
  <img src="source/14_gen_arr.svg" alt="Gen_arr:" width="400">
</p>
  
* **Блок-схема find_element:**
 <p align="center">
  <img src="source/14_find_element.svg" alt="Find_element:" width="400">
</p>

---

## 4. Реализация программы

```c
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
```

---

## 5. Результат работы программы

**Входные данные (контрольный примеры):**

***Ввод 1***
```text
size = 5
1
2
-1
0
1000
type = 0
```

***Ввод 2***
```text
size = 5
1
2
-1
0
1000
type = 1
```

***Ввод 3***
```text
size = 5
1
2
-1
0
1000
type = -1
```

***Ввод 4***
```text
size = 5
1
2
-1
0
1000
type = 2
```

**Консольный вывод:**

***Вывод 1:***
```text
Введите размер массива >
a[0] =
a[1] =
a[2] = 
a[3] =
a[4] =
Чё ищем?:
3
```

***Вывод 2:***
```text
Введите размер массива >
a[0] =
a[1] =
a[2] = 
a[3] =
a[4] =
Чё ищем?:
0
```

***Вывод 3:***
```text
Введите размер массива >
a[0] =
a[1] =
a[2] = 
a[3] =
a[4] =
Чё ищем?:
2
```

***Вывод 4:***
```text
Введите размер массива >
a[0] =
a[1] =
a[2] = 
a[3] =
a[4] =
Чё ищем?:
-1
```

---

## 6. Информация о разработчике

*Бурыкин Александр бТИИ-262*
