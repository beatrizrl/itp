#include <stdio.h>
int main() {
int MDC(x,y);
  int x, y, aux = 0;
  scanf("%d %d", &x, &y);
  if (y == 0) {
    printf("MDC(%d,%d) = %d", x, y, x);
  }
  else while (y != 0) {
    do 
      aux = x;
      x = y;
      y = aux % y;
  }
  break;

  return 0;
}