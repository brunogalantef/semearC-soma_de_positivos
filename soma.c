#include <stdio.h>

int main(void){
    int num=0;
    int soma=0;

    while(1){
        printf("Digite um número: ");
        scanf(" %d", &num);
        if(num>=0){
            soma+=num;
        }
        else{
            printf("A soma dos números positivos é: %d\nFim do programa!\n", soma);
            return 0;
        }


    }
    
}