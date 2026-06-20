#include <stdio.h>

int main() {
    float altCam, largCam, compCam;
    float altCaixa, largCaixa, compCaixa;
    int qtdAltura, qtdLargura, qtdComprimento;
    int totalCaixas;

    printf("Altura do caminhao: ");
    scanf("%f", &altCam);

    printf("Largura do caminhao: ");
    scanf("%f", &largCam);

    printf("Comprimento do caminhao: ");
    scanf("%f", &compCam);

    printf("Altura da caixa: ");
    scanf("%f", &altCaixa);

    printf("Largura da caixa: ");
    scanf("%f", &largCaixa);

    printf("Comprimento da caixa: ");
    scanf("%f", &compCaixa);

    qtdAltura = altCam / altCaixa;
    qtdLargura = largCam / largCaixa;
    qtdComprimento = compCam / compCaixa;

    totalCaixas = qtdAltura * qtdLargura * qtdComprimento;

    printf("\nQuantidade de caixas que cabem no caminhao: %d\n", totalCaixas);

    return 0;
}
