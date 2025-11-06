#include <stdio.h>
int media_salarial(float sal[ ], int pessoas, float *maior, float *soma, float *media);

main(){
    

int funcionarios;
int res;
float soma, media, maior;

printf("Digite o número de funcionários: ");
scanf("%d", &funcionarios);

float salario [funcionarios];
float  maior_salario;

for(int i = 0; i < funcionarios; i++){
    printf("Digite o salario:");
    scanf("%f", &salario);
}

res = media_salarial( salario,funcionarios, &maior, &soma, &media);

printf("Soma: %.2f\n", soma);
printf("Média: %.2f\n", media);
printf("Maior: %.2f\n", maior);

if(res==1){
printf("Média salarial ok");
}
else{
    printf("Rever valor dos salários dos funcionários.");
}
}

int media_salarial(float sal[ ], int pessoas, float *maior, float *soma, float *media){
    *soma = 0;
    *maior = sal[0];
    
    for(int i = 0; i < pessoas; i++){
        *soma += sal[i];
        if(sal[i] > *maior){
            *maior = sal[i];
        }
    }
    
    *media = *soma/pessoas;
    if(*media >= 1500){
        return 1;
    }
    else{
        return 0;
    }
    
}
