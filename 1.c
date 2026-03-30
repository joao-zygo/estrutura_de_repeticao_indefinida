/*Fa¸ca um programa em pe¸ca para o usu´ario digitar dois n´umero inteiros. Compare
o primeiro n´umero com o segundo. Se o primeiro n´umero for menor que o segundo,
incremente-o at´e os dois serem iguais. Caso o primeiro n´umero seja maior que o
segundo, decremente at´e serem iguais.*/
#include <stdio.h>

int main(){
    int numero_1,numero_2;
    printf("Informe os dois numeros:\n");
    scanf("%d %d", &numero_1,&numero_2);
    while (numero_1 != numero_2){
        if (numero_1<numero_2){
            numero_1 ++;
        }else{
            numero_1 --;
        }   
    }
    return 0;
}
