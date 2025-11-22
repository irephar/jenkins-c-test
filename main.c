#include <stdio.h> 

 

// Наша логика: функция сложения 

Int add_numbers(int a, int b) { 

    Return a + b; 

} 

 

Int main() { 

    // --- БЛОК ТЕСТИРОВАНИЯ --- 

    Printf(«Running self-tests…\n»); 

     

    Int result = add_numbers(5, 10); 

    Int expected = 15; 

 

    If (result == expected) { 

        Printf(«[OK] Test passed: 5 + 10 = %d\n», result); 

        Return 0; // Код 0 сообщает Jenkins, что всё успешно 

    } else { 

        Printf(«[FAIL] Test failed: expected %d, got %d\n», expected, result); 

        Return 1; // Любой код кроме 0 сообщает Jenkins об ошибке 

    } 

} 

