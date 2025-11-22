# Цель по умолчанию (сборка)
all:
	gcc main.c -o my_app

# Цель для запуска теста
test: all
	./my_app

# Очистка мусора
clean:
	rm -f my_app

