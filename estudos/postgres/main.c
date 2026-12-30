#include <stdio.h>
#include <stdlib.h>
#include <libpq-fe.h>

int main() {
	printf("Versao do postgres: %d\n", PQlibVersion());
	return 0;
}
