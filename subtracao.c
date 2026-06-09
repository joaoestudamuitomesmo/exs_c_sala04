#include <stdio.h>
#include <stdlib.h>

int main(){
    float n1, n2, resp;

    printf("Digite o primeiro número: ");
    scanf("%f", &n1);

    printf("Digite o segundo número: ");
    scanf("%f", &n2);
    
    resp=n1-n2;
    printf("%.2f", resp);

    system("pause");
    return 0;
}