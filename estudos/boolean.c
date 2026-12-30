#include <stdio.h>
#include <stdlib.h>

bool arm_detonator(int);
void arm_missile(void); 

bool arm_detonator(int a) {
	if(a == 3) {
		return 3;
	} else {
		return 0;
	}
}

void arm_missile(void) {

	bool armed = arm_detonator(1);
	
	if (armed) {
		puts("missible armed");
	} else {
		puts("missile disarmed");	
	}
}

int main() {
	arm_missile();
	return EXIT_SUCCESS;
}

// O retorno booleano em c depende dos retornos de números inteiros.
// Quando necessário de valor booleano devemos declarar bool. 
// Se o valor do inteiro for igual ao do retorno, significa true.
// Se o valor do inteiro for diferente ao do retorno, significa false.
