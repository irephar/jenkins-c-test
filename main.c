#include <stdio.h>
#include <stdlib.h>

// Наша логика: функция сложения
int add_numbers(int a, int b) {
    return a + b;
}

void test_memory_leak() {
    int *x = (int*)malloc(sizeof(int) * 10);
    x[10] = 0; // Ошибка 1: Выход за границы массива (индексы 0-9)
    // Ошибка 2: Нет free(x) -> утечка памяти
}

int main() {
    // --- БЛОК ТЕСТИРОВАНИЯ ---
    printf("Running self-tests...\n");
    
    int result = add_numbers(5, 10);
    int expected = 15;

    if (result == expected) {
        printf("[OK] Test passed: 5 + 10 = %d\n", result);
        return 0; // Код 0 сообщает Jenkins, что всё успешно
    } else {
        printf("[FAIL] Test failed: expected %d, got %d\n", expected, result);
        return 1; // Любой код кроме 0 сообщает Jenkins об ошибке
    }
}

