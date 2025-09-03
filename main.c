#include <stdio.h>

int main() {
  double  dinheiro, saldo;
  int combo;
  //Combos Bucho Burguer
 // 1 - Bucho de Panela = R$ 12
 // 2 - Bucho Inchado = R$ 23
 // 3 - Bucho Duplo = R$ 31
//4 - Bucho No Queixo = R$ 28
  //5 - Buchinho Fit = R$ 15 
  //vamos recebr dois valores de entrada o numero do combo e o dinheiro para pagar 
  scanf("%d %lff", &combo, &dinheiro);
  //vamos verificar se o valor do combo é maior que o valor pago
  if (combo == 1) {
    combo = 12;
    }
    else if (combo == 2) {
      combo = 23;
    }
    else if (combo == 3) {
      combo = 31;
    }
  else if (combo == 4) {
    combo = 28;
  }
  else if (combo == 5) {
    combo = 15;
  }
  if (combo > dinheiro) {
    saldo = combo - dinheiro;
    // arrendondar para sem nenhum numero depois da virgula
     saldo = (int)saldo;
    saldo = (int)saldo;
    printf("Saldo insuficiente! Falta %.2f reais\n", saldo);
  }
  else if (combo == dinheiro) {
    printf("Deu certim!\n");
  }
  else {
    saldo = dinheiro - combo;
    saldo = (int)saldo;
    printf("Troco = %.2f reais\n",saldo);
  }
    //Se o valor do combo for menor que o valor pago, ele deve imprimir a mensagem "Troco = X reais", onde X é o valor do troco devido ao cliente.
  

  // Se houver troco, ele deve imprimir a mensagem "Troco = X reais", onde X é o valor do troco devido ao cliente.

  //Se não houver troco, ele deve imprimir a mensagem "Deu certim!" 
    //Se faltar dinheiro para completar o valor do combo, ele deve imprimir a mensagem "Saldo insuficiente! Falta X reais", onde X é a quantia que falta para chegar ao valor do combo escolhido.

  return 0;
}
  