#include <stdio.h>
int main() {

 int vetor1[5];
 int ler;
  
  for(int i = 0; i < 5; i++){
    scanf("%d",&ler);
    vetor1[i] = ler;
  }

  for (int i = 0; i < 5; i++){
    scanf("%d", &ler);
    vetor1[i] = vetor1[i] + ler;
  }
 for (int i = 0; i<5; i++){
  printf("%d", vetor1[i]);
 }

  return 0;
}