#include <stdio.h>
int main() {
  int aux = 0, tam1, tam2, valor;

  scanf("%d", &tam1);
  int vetor1[tam1];
  for (int i = 0; i < tam1; i++) {
    scanf("%d", &valor);
    vetor1[i] = valor;
  }
  // sera que tam tem q esta = 0 ou ser outra variavel
  scanf("%d", &tam2);
  int vetor2[tam2];
  for (int i = 0; i < tam2; i++) {
    scanf("%d", &valor);
    vetor2[i] = valor;
  }

  aux = tam2 + tam1;
  int vetor3[aux];
  
  for (int i = 0; i < tam1; i++) {
    vetor3[i] = vetor1[i];
  }
  if (tam1 <= tam2) {
    for (int i = tam1; i < aux; i++) {
      vetor3[i] = vetor2[i - tam1];
    }
  } else {
    for (int i = tam2 + 1; i < aux; i++) {
      vetor3[i] = vetor2[i - (tam2 + 1)];
    }
    }
    for (int i = 0; i < aux; i++) {
      printf("%d ", vetor3[i]);
    }

    return 0;
  }
