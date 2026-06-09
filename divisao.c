#include <stdio.h>
#include <stdlib.h>

int main(){
    float n1, n2, resp;

    printf("Digite o primeiro número: ");
    scanf("%f", &n1);

    printf("Digite o segundo número: ");
    scanf("%f", &n2);
    
    if(n1 != 0 && n2 != 0){
        resp=n1/n2;
        printf("%.2f", resp);
    } else{
        printf("Até onde eu vi na matematica, não da pra dividir por zero, cabeça de chorume");
    }

    system("pause");
    return 0;
}