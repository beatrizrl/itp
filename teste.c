#include <stdio.h>

int main() {
int quantidade, heroi, vilao;
  scanf( "%d %d %d", &quantidade , &heroi, &vilao);
  if (vilao == 1) {
    if (heroi >= 2 || (heroi == 1) && (quantidade >= 3)) {
      printf("Heróis vencerão!\n");
    }
    else if (heroi == 1 && quantidade < 3) {
      printf("Melhor chamar Saitama!\n");
    }
     
    
   }
  if (vilao == 2) { 
    if (heroi >= 3 || heroi == 2 && quantidade >= 3) {
      printf("Heróis vencerão!\n");
    }
    else if (heroi == 2 && quantidade < 3 || heroi < 2) {
      printf("Melhor chamar Saitama!\n");
    }
  }
    
  if (vilao == 3) {
    if (heroi >= 4 || heroi == 3 && quantidade >= 3) {
      printf("Heróis vencerão!\n");
    }
      else if (heroi == 3 && quantidade < 3 || heroi < 3) {
        printf("Melhor chamar Saitama!\n");
      }
    
  }
    
  if (vilao == 4) {
    if (heroi >= 5 || heroi == 4 && quantidade >= 3) {
      printf("Heróis vencerão!\n");
    }
    else if (heroi == 4 && quantidade < 3 || heroi < 4) {
      printf("Melhor chamar Saitama!\n");
    }
     
  }
   
  
  if (vilao == 5) {
    if (heroi == 5) {
       printf ("Heróis vencerão!\n");
    }
    else if (heroi < 5) {
      printf("Melhor chamar Saitama!\n");
    }
  }
   
  else if (vilao > 5) {
    printf("Melhor chamar Saitama!\n");
   }
  
  return 0;
}