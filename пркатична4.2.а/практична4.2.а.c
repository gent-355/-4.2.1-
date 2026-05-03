#include <stdio.h>
#include <math.h>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int sum = 0;
    long long cube_result;

    for (int i = 1; i <= 25; i++) {
    if (i % 5 == 0) {
    sum += i;
    printf("Знайдено число, кратне 5: %d\n", i);
    }
    }

    cube_result = (long long)sum * sum * sum;

    printf("\nСума чисел, кратних 5 у діапазоні (1;25): %d\n", sum);
    printf("Куб цієї суми дорівнює: %lld\n", cube_result);

    return 0;
}
