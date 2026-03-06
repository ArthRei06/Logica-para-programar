#include <stdio.h>
int main(){
    int macas ;
    printf("Digite a quantidade de macas: ");
    scanf("%d",&macas);
    if(macas < 12){
        float valor = macas * 1.50;
        printf("O preço das macas é : %.2f ",valor);
    }
    else if(macas >= 12){
        float valor = macas * 1.10;
        printf("O preço das macas é : %.2f ",valor);
    }
    printf("A quantidade de maças foram : %d ", macas);
    return 0;
}