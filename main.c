/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

float calcular_salario_bruto(float valor_hora, float horas_trabalhadas){
    return valor_hora * horas_trabalhadas;
}

float calcular_descontos(float calcular_salario_bruto){
    return calcular_salario_bruto * 0.09; //9%
}

float calcular_salario_liquido(float salario_bruto){
    
    float desconto = calcular_descontos(salario_bruto);
    
    return salario_bruto - desconto;
}

int main(){
    float valor_hora, horas_trabalhadas;
    int opcao;
    
    printf("======CALCULADORA DE SALARIO======\n");
    printf ("Digite o valor das horas trabalhadas: ");
    scanf("%f", &valor_hora);
    
    printf("Digite quantas horas trabalhou esse mês: ");
    scanf("%f", &horas_trabalhadas);
    
    float salario_bruto = calcular_salario_bruto(valor_hora, horas_trabalhadas);
    float desconto = calcular_descontos(salario_bruto);
    float liquido = calcular_salario_liquido(salario_bruto);
    
    do {
        printf("\n======MENU======\n");
        printf("1 - Mostrar salario Bruto\n");
        printf("2 - Mostrar Desconto (9%)\n");
        printf("3 - Mostrar salario liquido\n");
        printf("4 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        
        switch (opcao) {
            
            case 1:
            printf("Salario Bruto: R$ %.2f\n", salario_bruto);
            break;
            
            case 2:
            printf("Desconto de 9%: R$ %.2f\n", desconto);
            break;
            
            case 3:
            printf("Salario liquido: R$ %.2f\n", liquido);
            break;
            
            case 4:
            printf("Encerrado...\n");
            break;
            
            default:
                printf("Opcao invalida! Tente novamente.\n");
        }
        
    } while(opcao != 4);
    
    return 0;
}

