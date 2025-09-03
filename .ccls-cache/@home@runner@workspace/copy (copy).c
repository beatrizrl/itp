#include <stdio.h>
#include <math.h>

int main() {
  int numero; 
  double media_arit = 0.0, media_harm = 0.0, media_geo = 1.0;
  double erro_harm, erro_geo, erro_medio;
  //fazer um while para ler os 10 numeros e somar todos os numeros
  for (int i = 0; i < 10; i++) {
    scanf("%d", &numero);
    media_arit = numero + media_arit;
    media_harm = 1.0 / numero + media_harm;
    media_geo = numero * media_geo;
  }
  //fazer a media aritmetica
  media_arit = media_arit / 10 ;
  //fazer a media harmonica
  media_harm = 10 / media_harm;
  //fazer a media geometrica tirando a raiz 10 da media_geo
  media_geo = pow(media_geo, 1 / 10);
  //fazer o erro medio

  erro_harm = (media_harm - media_arit) / media_arit;
  erro_geo = (media_geo - media_arit) / media_arit;
  erro_medio = (erro_harm + erro_geo) / 2;

  printf("Média aritmética é %.2f\n", media_arit);
  
  printf("Média harmônica é %.2f\n", media_harm);
  
  printf("Média geométrica é %.2f\n", media_geo);
  
  printf("Erro médio é %.2f\n", erro_medio);

  return 0;
  
}

   