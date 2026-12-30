#include <stdio.h>
#include <stdlib.h>

void swap(int *, int *);

int main() {
	//if (puts("Hello, World!") == EOF) {
	//	return EXIT_FAILURE;
	//}
	// printf("Hello World!\n");

	char *src; // src has a type of char *
	char c; // c has a type of char
	int x; // x has a type int
	int y[5]; // y is an array of 5 elements of type int
	int m[12]; // m is an array of 12 elements of type int
	int n[15][3]; // n is an array of 15 arrays of 3 elements of type int
	int o[21]; // o is an array of 21 elements of type int
	
	int a = 21;
	int b = 17;
	swap(&a, &b); // Passagem por referência. 
	swap2(a, b);  // Passagem por valor.
	printf("main: a = %d, b = %d\n", a, b);
	return EXIT_SUCCESS;
}

// Passagem por referência 
void swap(int *pa, int *pb) {
	int t = *pa;
	*pa = *pb;
	*pb = t;
	printf("swap: a = %d, b = %d\n", *pa, *pb);
}

// Passagem por valor
void swap2(int a, int b) {
	int t = a;
	a = b;
	b = t;
	printf("swap2: a = %d, b = %d\n", a, b);
}

// No C existem duas passagens de parametro para uma função a por valor e a por 
// referência.

// A passagem por valor acontece quando passamos o valor de uma variavel para outra variavel.
// Um exemplo de passagem por valor é a função swap2.

// A passagem por referênci acontece quando passamos o endereço de uma variavel para um ponteiro.
// Um exemplo de passagem por referência é a função swap2.
