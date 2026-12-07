# include <iostream>
#include <cstring>
#include "funcoes.hpp"

using namespace std;


void converteMaiusculas(char linha[]){
    for(int i = 0; linha[i] != '\0' ; i++){
        if (linha[i] >= 'A' && linha[i] <= 'Z'){
            linha[i] += 32;
        }
    }
}

void removePontos(char linha[]){
    int j = 0;
    for(int i = 0; linha[i] != '\0' ; i++){
        if ( !((linha[i] >= 33 && linha[i] <= 47) || (linha[i] >= 58 && linha[i] <= 64) || (linha[i] >= 91 && linha[i] <= 96) || (linha[i] >= 123 && linha[i] <= 126)  )){
            linha[j] = linha[i];
            j++;
        } 
    }
    linha[j] = '\0';
}

int buscaPalavra(char palavra[],char vocabulario[][500], int totalPalavras){
    for(int i = 0; i < totalPalavras; i++){
        if(!(strcmp(palavra, vocabulario[i]))){
            return i;
        }
    }
    return -1;
} 

int registraPalavra(char palavra[], int indiceLinha, char vocabulario[][500], int totalPalavras, int matrizFrequencia[][500]){
int posicao = buscaPalavra(palavra, vocabulario, totalPalavras);
            if(posicao == -1){
                if(totalPalavras < 500){
                    strcpy(vocabulario[totalPalavras], palavra);
                    matrizFrequencia[indiceLinha][totalPalavras] = 1;
                    totalPalavras++;
                }
                else{
            cout << "Limite do vocabulario atingido" << endl;
            }
            }
            else{
                matrizFrequencia[indiceLinha][posicao] += 1;
            }
            return totalPalavras; 
}

int processaDocumento(char linha[], int indiceLinha, char vocabulario[][500], int matrizFrequencia[][500], int totalPalavras){
    char palavraAtual[500];
    int j = 0;
    for(int i = 0; linha[i] != '\0' ; i++){
        if(linha[i] != 32){
            palavraAtual[j] = linha[i];
            j++;
        }
        else if (j > 0){
            palavraAtual[j] = '\0';
            j = 0;
            totalPalavras = registraPalavra(palavraAtual, indiceLinha, vocabulario, totalPalavras, matrizFrequencia);
    }
}
    if (j > 0){
        palavraAtual[j] = '\0';
        totalPalavras = registraPalavra(palavraAtual, indiceLinha, vocabulario, totalPalavras, matrizFrequencia);
}
    return totalPalavras;
}

void mostraResultado(char vocabulario[][500], int matrizFrequencia[][500], int totalPalavras, int totalLinhas){
cout << "VOCABULARIO" << endl;
for(int i = 0; i< totalPalavras; i++ ){
    cout << vocabulario[i];
    cout << endl; 
}

cout << "MATRIZ DE FREQUENCIAS" << endl;
for(int i = 0; i < totalLinhas; i++){
    cout << "Documento " << i + 1 << ": ";
    for(int j = 0; j < totalPalavras; j++){
        cout << matrizFrequencia[i][j] << " ";
    }
    cout << endl;
}
}