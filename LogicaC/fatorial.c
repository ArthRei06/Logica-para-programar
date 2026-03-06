#include<stdio.h>
int main(){
    int numero ,resultado = 1 ;
    printf("Digite o numero do fatorial: ");
    scanf("%d",&numero);
    for(int i= 1 ; i <= numero ; i++){
        
        resultado = resultado * i;
    }
    printf("O fatorial do %d seria: %d", numero,resultado);
    return 0;
}
