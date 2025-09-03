#include <stdio.h>
int main() {
  int tamanho;
  char c;
  scanf("%d %c", &tamanho, &c);
  // Faça um programa que dado um inteiro n e um caractere c, ele imprima um X
  // com n-1 colunas e n-1 linhas com o caractere c
  for (int i = 0; i < tamanho-1; i++) {
     for (int j = 0; j < tamanho-1; j++){
        if (i == j || i+j == tamanho-2) {
           printf("%c", c);
        }
      
        else {
           printf (" ");
        }
        
        
     }
    printf("\n");
  }
  
  return 0;
}
