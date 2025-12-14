CC = gcc
FLAGS = -Wall

all: listas filas pilhas ordenacao

# Listas
listas: lista_dinamica lista_estatica
lista_dinamica:; $(CC) $(FLAGS) Listas/Lista_Dinamica/main.c Listas/Lista_Dinamica/lista.c -o Listas/Lista_Dinamica/main
lista_estatica:; $(CC) $(FLAGS) Listas/Lista_Estatica/main.c Listas/Lista_Estatica/lista.c -o Listas/Lista_Estatica/main

# Filas
filas: fila_dinamica fila_estatica fila_prioridade
fila_dinamica:;   $(CC) $(FLAGS) Filas/Fila_Dinamica/main.c Filas/Fila_Dinamica/fila.c -o Filas/Fila_Dinamica/main
fila_estatica:;   $(CC) $(FLAGS) Filas/Fila_Estatica/main.c Filas/Fila_Estatica/fila.c -o Filas/Fila_Estatica/main
fila_prioridade:; $(CC) $(FLAGS) Filas/Fila_Prioridade_Estatica/main.c Filas/Fila_Prioridade_Estatica/fila.c -o Filas/Fila_Prioridade_Estatica/main

# Pilhas
pilhas: pilha_dinamica pilha_estatica
pilha_dinamica:; $(CC) $(FLAGS) Pilhas/Pilha_Dinamica/main.c Pilhas/Pilha_Dinamica/pilha.c -o Pilhas/Pilha_Dinamica/main
pilha_estatica:; $(CC) $(FLAGS) Pilhas/Pilha_Estatica/main.c Pilhas/Pilha_Estatica/pilha.c -o Pilhas/Pilha_Estatica/main

# Ordenacao
ordenacao:; $(CC) $(FLAGS) Ordenacao/*.c -o Ordenacao/sorts 2>/dev/null || true
# Nota: Como os sorts tem main individuais, o ideal é compilar um por um se quiser executar separadamente.
bubble:;    $(CC) $(FLAGS) Ordenacao/BubbleSort.c -o Ordenacao/bubble
selection:; $(CC) $(FLAGS) Ordenacao/SelectionSort.c -o Ordenacao/selection
insertion:; $(CC) $(FLAGS) Ordenacao/InsertionSort.c -o Ordenacao/insertion
quick:;     $(CC) $(FLAGS) Ordenacao/QuickSort.c -o Ordenacao/quick

clean:
	rm -f */*/*.o */*/*/main Ordenacao/bubble Ordenacao/selection Ordenacao/insertion Ordenacao/quick
