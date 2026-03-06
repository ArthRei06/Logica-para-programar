#include<stdio.h>
int main(){
    int atual ,anterior ,proximo ,numero;
    anterior = 0;
    atual = 1;
    printf("Digite a quantidade do fibonacci: ");
    scanf("%d",&numero);
    for (int i = 1 ;i < numero;i++){
        proximo = atual + anterior;
        anterior = atual;
        atual = proximo;
    }printf("A sequencia da fibonacci sera: %d",atual);
    return 0;
}