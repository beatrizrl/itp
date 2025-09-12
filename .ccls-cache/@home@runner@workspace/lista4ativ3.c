#include <stdio.h>


int main(){

  int tam, valor;
  
  scanf("%d", &tam);
  int vetor[tam];

  for (int i = 0; i < tam; i++){
    scanf("%d", &valor);
    vetor[i] = valor;
  }
  
  
  

  return 0;
}