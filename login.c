#include <stdio.h>
// #include <stdlib.h>
#include "login.h"

void imprimir_login(Login*);

int main() {
  // char user_login[USER_LOGIN];
  // char user_passwd[USER_PASSWORD];

  Login login;

  printf("usuario: ");
  scanf("%s", login.user);

  printf("senha: ");
  scanf("%s", login.password);

  imprimir_login(&login);
  return 0;
}

void imprimir_login(Login *login) {
  printf("Usuario: %s\n", login->user);
  printf("Senha: %s\n", login->password);
}