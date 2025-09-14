#include <stdio.h>
int main() {
  #include <string.h>

  #define MAX_NOMES 8
  #define MAX_CARACTERES 50
  
  char nomes[MAX_NOMES][MAX_CARACTERES];

  for (int i = 0; i < MAX_NOMES; i++) {
    scanf("%s", &nomes[i]);
  }

  return 0;
}