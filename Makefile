CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -Iinclude
# CFLAGS = -Wall -Wextra -Werror -std=c11 -Iinclude

# nas preparações finais trocar CFLAGS 1 pela 2 p transformar
# warnings em erros (meta: pegar 0 warnings na avaliacao):

# o q executa ao digitar apenas "make"
all: biblioteca

biblioteca: src/main.o src/livro.o src/vetor.o src/arquivo.o src/utils.o
	$(CC)$(CFLAGS) src/main.o src/livro.o src/vetor.o src/arquivo.o src/utils.o -o biblioteca

src/main.o: src/main.c include/livro.h include/vetor.h include/arquivo.h include/utils.h
	$(CC)$(CFLAGS) -c src/main.c -o src/main.o

src/livro.o: src/livro.c include/livro.h
	$(CC)$(CFLAGS) -c src/livro.c -o src/livro.o

src/vetor.o: src/vetor.c include/vetor.h include/livro.h
	$(CC)$(CFLAGS) -c src/vetor.c -o src/vetor.o

src/arquivo.o: src/arquivo.c include/arquivo.h include/livro.h
	$(CC)$(CFLAGS) -c src/arquivo.c -o src/arquivo.o

src/utils.o: src/utils.c include/utils.h
	$(CC)$(CFLAGS) -c src/utils.c -o src/utils.o

clean:
# 	del /Q src\*.o biblioteca.exe biblioteca_debug.exe
	rm -f src/*.o biblioteca biblioteca_debug
# cima é o do cmd, baixo é do git bash/WSL

# com "make run": 
run: biblioteca
	./biblioteca

#  Teste de memoria e bugs silenciosos com "make debug"]
# Compila com AddressSanitizer e UndefinedBehaviorSanitizer (Linux dela ou WSL meu).
# vê vazamentos de memoria (leaks) e acessos fora dos limites do vetor.
debug:
	$(CC) -Wall -Wextra -std=c11 -g -fsanitize=address,undefined -Iinclude \
		src/main.c src/livro.c src/vetor.c src/arquivo.c src/utils.c -o biblioteca_debug
	./biblioteca_debug

.PHONY: all clean run debug