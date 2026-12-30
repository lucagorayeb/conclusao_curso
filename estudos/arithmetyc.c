#include <stdlib.h>
#include <stdio.h>

// Os tipos de dados aritiméticos inteiros são signed char, short int, int, long int, long long int.

// Para cada valor signed existe um valor unsigned. Os unsigneds são usados para representar números
// positivos e o zero.

// Enum permite que assinalemos variaveis para valores inteiros no caso de dos enumerado serem 
// valores de constante.

// Exemplo de Enum
// enum day { sun, mon, tue, wed, thu, fri, sat };

int max(int, int);

int main() {
	printf("%d\n", max(5,7));
}

int max(int a, int b) {
	return a > b ? a : b;
}
