#include <stdio.h>
#include <stdlib.h>

int main(){
    char nome[67];
    printf("Digite um nome : ");
    fgets(nome, 67, stdin);

    printf("O nome é %s: \n", nome);

    
    system("pause");
    return 0;
}