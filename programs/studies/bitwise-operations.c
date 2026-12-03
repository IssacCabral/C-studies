#include <stdio.h>

/**
 * 2⁰ =   1  = 00000001
 * 2¹ =   2  = 00000010
 * 2² =   4  = 00000100
 * 2³ =   8  = 00001000
 * 2⁴ =  16  = 00010000
 * 2⁵ =  32  = 00100000
 * 2⁶ =  64  = 01000000
 * 2⁷ = 128  = 10000000
 */

enum direcao { DIREITA = 1, ESQUERDA = 2, CIMA = 4, BAIXO = 8 };
enum teclas { S = 'S', W = 'W', A = 'A', D = 'D' };

void pressionar_tecla(enum teclas tecla, enum direcao *dir) {
  if (tecla == S)
    *dir |= BAIXO;
  if (tecla == W)
    *dir |= CIMA;
  if (tecla == A)
    *dir |= ESQUERDA;
  if (tecla == D)
    *dir |= DIREITA;
}

void despressionar_tecla(enum teclas tecla, enum direcao *dir) {
  if (tecla == S)
    *dir &= ~BAIXO;
  if (tecla == W)
    *dir &= ~CIMA;
  if (tecla == A)
    *dir &= ~ESQUERDA;
  if (tecla == D)
    *dir &= ~DIREITA;
}

int esta_pressionada(enum direcao current, enum direcao dir) {
  return (current & dir) != 0;
}

int main() {
  enum direcao dir = 0;

  pressionar_tecla(W, &dir);
  pressionar_tecla(D, &dir);
  despressionar_tecla(D, &dir);
  pressionar_tecla(A, &dir);

  printf("Cima: %d\n", esta_pressionada(dir, CIMA));
  printf("Baixo: %d\n", esta_pressionada(dir, BAIXO));
  printf("Direita: %d\n", esta_pressionada(dir, DIREITA));
  printf("Esquerda: %d\n", esta_pressionada(dir, ESQUERDA));

  return 0;
}
