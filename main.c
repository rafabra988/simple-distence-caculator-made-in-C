#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main (){

    int valor;
    int nuc=0;
    char cidades[5][5];
    float distancia[6][6];
    int i, j;

    setlocale(LC_ALL, "Portuguese");

    do{
        printf ("\n________________________________________________________________\n\n 1-Especificar o número de cidades.\n 2-Registrar as distâncias entre cada cidade.\n 3-Especificar uma rota e obter a distância total. \n 4-Sair do programa.\n________________________________________________________________\n");
        scanf("%d", &valor);
        fflush(stdin);

        switch ( valor )
        {
            case 1:
                printf("\n digite o número de cidades ");
                scanf("%d", &nuc);
                if(nuc > 5){
                    printf("\n o número de cidades não pode ser maior que 5\n");
                    nuc=0;
                }else if(nuc < 0){
                    printf("\n o número de cidades não pode ser negativo!\n");
                    nuc=0;
                }else{
                    printf("\n número de cidades registrado com sucesso!\n");
                }

                nuc+=1;

            break;

            case 2:
                if(nuc == 0){
                    printf("\n número de cidades não especificado\n");
                    break;
                }else{
                    for (i=1; i<nuc; i++){
                        //printf ("\n Informe o nome da cidade %d ", i+1);
                        printf ("\n Informe o nome da cidade %d ", i);
                        gets (cidades[i]);
                        //printf("%s", cidades);
                    }

                    printf("\n________________________________________________________________\n");
                    printf("|*PARA AS CIDADES QUE NÃO TIVEREM ESTRADAS DE CONEXÃO, DIGITE 0*|\n");
                    printf("|_______________________________________________________________|\n");

                    for (i=1; i<nuc; i++)   {
                        for (j=1; j<nuc; j++) {
                            if (i==j){
                                distancia[i][j] = 0;
                            }
                            if (j>i){
                                printf ("\n Em KM, digite a distancia de ");
                                puts (cidades[i]);
                                printf (" para ");
                                puts (cidades[j]);
                                scanf ("%f", &distancia[i][j]);
                                distancia[j][i] = distancia[i][j];
                            }
                        }
                    }

                    printf ("\n");

//                    for (i=0;i<5;i++)
//                        printf ("%s\n",cidades[i]);

                    for (i=0; i<nuc; i++) {
                        //puts (cidades[i]);
                        for (j=0; j<nuc; j++) {
                            printf ("%.3f - ", distancia[i][j]);
                        }
                        printf ("\n");
                    }

                }

                break;

            case 3 :
                if(nuc == 0){
                    printf("\n número de cidades não especificado\n");
                    break;
                }else{

                    int quantic;
                    char vcidade[5][5];
                    float posicao[5];

                    printf("\n a distancia de quantas cidades você deseja somar?\n");
                    scanf("%d",&quantic);
                    fflush(stdin);

                    printf ("\n cidades disponiveis: \n");
                    for (j=1;j<nuc;j++){
                            printf (" %s",cidades[j]);
                    }

                    for(i=0; i<quantic; i++){
                        printf("\n digite o nome da %dº cidade\n", i+1);
                        gets(vcidade[i]);
                    }
    ///////CONTINUAR DA AQUI

//                    for(i=0;i<quantic;i++){
//                        for(j=0;j<quantic;j++){
//                           if(cidades[j][1]==vcidade[i]){
//                                posicao[i]=j;
//                            }
//                        }
//                    }
//
//                    for(i=0;i<quantic;i++){
//                        printf(" %d", posicao[i]);
//                    }

                    break;
                }

            case 4 :
                printf ("\n Até mais\n");
                break;

            default :
                printf ("\nValor invalido!\n");
        }

    }while(valor !=4 );

    return 0;
}

