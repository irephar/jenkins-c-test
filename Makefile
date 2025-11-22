# Цель по умолчанию (сборка) 

All: 

Gcc main.c -o my_app 

 

# Цель для запуска теста 

Test: all 

./my_app 

 

# Очистка мусора 

Clean: 

Rm -f my_app 
