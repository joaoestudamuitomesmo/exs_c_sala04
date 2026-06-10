#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int soma(int param1, int param2){
    return param1 + param2;
}

int main(){
    setlocale(LC_ALL, "portuguese");
    
    int n1, n2;

    printf("Digite o primeiro número: ");
    fflush(stdin);
    scanf("%d", &n1);

    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    
    printf("o resultado de %d+%d é %d\n", n1,n2,soma(n1, n2));

    system("pause");
    return 0;
}