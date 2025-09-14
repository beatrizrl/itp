#include <stdio.h>
int main(){
 int valor, b_idx = 0, c_idx = 0,d_idx = 0;  
 int vetorA[15], vetorB[15], vetorC[15], vetorD[15];
  for (int i = 0; i < 15; i++){
    scanf("%d", &valor);
    vetorA[i] = valor;
  }
 for (int i = 0; i < 15; i++){
  if ((vetorA[i] % 2) == 0){
     vetorB[b_idx] = vetorA[i];
     b_idx++;
    }
  if ((vetorA[i] % 3) == 0){
     vetorC[c_idx] = vetorA[i];
     c_idx++;
    }
  if (((vetorA[i] % 3) != 0) && ((vetorA[i] % 2) != 0)) {
    vetorD[d_idx] = vetorA[i];
    d_idx++;
    }
  }
  printf("B =");
  printf("[");
  for (int i = 0; i < b_idx; i++){
    if (i == b_idx - 1){
       printf("%d",vetorB[i]);
    }
     else {
       printf("%d,",vetorB[i]);
     }
    }
    printf("]");
    printf("\n");
    printf("C =");
   printf("[");
    for (int i = 0; i < c_idx; i++){
      if (i == c_idx - 1){
         printf(" %d",vetorC[i]);
      }
       else {
         printf(" %d,",vetorC[i]);
       }
      
    }
    printf("]");
    printf("\n");
   printf("D =");
   printf("[");
    for (int i = 0; i < d_idx; i++){
      if (i == d_idx - 1){
         printf("%d",vetorD[i]);
      }
       else {
         printf("%d,",vetorD[i]);
       }
    }
   printf("]");
   
  return 0;
}