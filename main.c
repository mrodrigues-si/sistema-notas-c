#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nome[50];
    float nota1, nota2, nota3, nota4, media;

    printf("Qual o seu nome? ");
    scanf("%s", nome);

    printf("Digite sua nota do primeiro bimestre: ");
    scanf("%f", &nota1);

    printf("Digite sua nota do segundo bimestre: ");
    scanf("%f", &nota2);

    printf("Digite sua nota do terceiro bimestre: ");
    scanf("%f", &nota3);

    printf("Digite sua nota do quarto bimestre: ");
    scanf("%f", &nota4);

    media = (nota1 + nota2 + nota3 + nota4) / 4;

    printf("Sua media: %.2f\n ", media);

    if (media >= 7) {
        printf("Voce esta aprovado, parabens! \n");
    }

    else if (media >= 5) {
        printf("Voce esta de recuperacao! \n");

    }

    else {
        printf("Voce esta reprovado! \n");

    }

    return 0;
}
