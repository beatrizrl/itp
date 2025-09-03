#include <stdio.h>
int main() {
int numero, aux, invertido = 0;
  
  scanf("%d", &numero);
  aux = numero;
  //inverter o numero e armazenar em invertido
  while (aux != 0){
    invertido = invertido * 10 + aux % 10;
    aux = aux / 10;
  }
    if (numero == invertido){
      printf("%d é Palíndromo", numero);
    }
    else {
     printf("%d não é Palíndromo", numero); 
    }
  //CONFIRMAR SE É PALINDROMO
 if (numero%2 == 0){
   printf(" e par.");
 }
 else {
   printf(" e impar.");
 }
  return 0;
}
