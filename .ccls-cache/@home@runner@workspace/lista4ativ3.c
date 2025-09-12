#include <stdio.h>

int maior(int vet[], int tam){
  int aux = 0;
  for (int i = 0; i < tam; i++){
    if (vet[i] < 0){
      aux = vet[0] ;
    }
     if (vet[i] > aux){
    aux = vet[i];
    
    }
  }
   return aux;
}

int main(){

  int tam, valor;
  
  scanf("%d", &tam);
  int vetor[tam];

  for (int i = 0; i < tam; i++){
    scanf("%d", &valor);
    vetor[i] = valor;
  }

 printf("O maior é: %d", maior(vetor, tam));
  return 0;
  
  

  return 0;
}