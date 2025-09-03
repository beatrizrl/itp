#include <stdio.h>
int main(){
  int numero;
  double aux = 0.0, atleta,media;
  int cont = 0, lixo = 0;

  scanf("%d", &numero);

  // Os anos sem registro são indicados pelo valor -1, pois distâncias não podem assumir valores negativos, e não devem ser considerados no cálculo da média

  for (int i = 0; i < numero; i++) {
    scanf("%lf", &atleta);
    if (atleta != -1) {
      aux = aux + atleta;
      cont++;
    }
    else {
      lixo++;
    }
  }
    
if (aux == 0){
  printf("A competicao nao possui dados historicos!\n");
}
else {
    media = aux / cont;
    printf("%.2f", media);
}
  
  
  return 0;
}