#include <stdio.h>
#include <stdlib.h>

void limpar_tela(void);
void menu_usuario(void);
int seleciona_opcao(void);
int executa_rotina_menu(int);
void encerrar_sistema();

void limpar_tela() {
#ifdef _WIN32
		system("cls");
#else
		system("clear");
#endif
}

void menu_usuario() {
	puts("Escolha a ação que deseja realizar:");
	puts("");
	puts("[1] - Listar Pacientes");
	puts("[2] - Cadastrar Paciente");
	puts("[3] - Agendar Consulta");
	puts("[4] - Encerrar Sistema");
	puts("");
}

int seleciona_opcao() {
	int opcao;
	printf("Escolha uma opção: ");
	scanf("%d", &opcao);
	return opcao;
}

int executa_rotina_menu(int opcao) {
	switch(opcao) {
		case 1:
			puts("Listando Pacientes");
			return EXIT_SUCCESS;
			break;

		case 2:
			puts("Casdastrando Pacientes");
			return EXIT_SUCCESS;
			break;

		case 3:
			puts("Agendando Consulta");
			return EXIT_SUCCESS;
			break;

		case 4:
			encerrar_sistema();
			return EXIT_SUCCESS;
			break;

		default: 
			puts("");
			puts("Opção Inválida!");
			puts("");
			return EXIT_FAILURE;
	}
}

void encerrar_sistema() {
	puts("O sistema foi encerrado com sucesso!");
}

int main() {
	
	limpar_tela();
	
	int rotina;	
	
	do {
		menu_usuario();
		int opcao = seleciona_opcao();
		rotina = executa_rotina_menu(opcao);
	} while ( rotina  == EXIT_FAILURE );

	return EXIT_SUCCESS;
}
