#include <stdio.h>
 float calculaMedia(char tipo, float n1, float n2, float n3){
   if (tipo == 'A'){
     return (n1 + n2 + n3) / 3;
   }
   else 
     return ((n1 * 4)+ (n2 * 5) + (n3 * 6)) / 15;
 }
int main(){
 float n1, n2, n3, media;
 char tipo;
  scanf("%c %f %f %f", &tipo, &n1, &n2, &n3);
  media = calculaMedia(tipo, n1, n2, n3);
  printf("Média %.2f", media);
    

  return 0;
}