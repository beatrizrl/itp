#include <stdio.h>
int maior(int vet[], int tam){
  int aux = vet[1];
  for (int i = 0; i < tam; i++){
    if (aux <= vet[i]){
      aux = vet[i];
    }
  }
  return aux;

}


int main(){

  int valor, tam;
  scanf("%d", &tam);
  int vetor[tam];

  for (int i = 0; i < tam; i++){
    scanf("%d", &valor);
    vetor[i] = valor;
  }

  
  return 0;
}