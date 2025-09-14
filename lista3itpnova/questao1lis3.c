#include <stdio.h>
int main(){
  int numero, valor, aux = 0;
  scanf("%d", &numero);

  for (int i = 0; i < numero; i++) {
    scanf("%d", &valor); 
    if (valor > aux) {
      aux = valor;
    }
    else {
      aux = aux;
    }
  }
  if (aux < 10){
    printf ("Level 1");
  }
  else if (aux >= 10 && aux < 20) {
   printf("Level 2");
  }
  else {
    printf("Level 3");
  }



  return 0;
}