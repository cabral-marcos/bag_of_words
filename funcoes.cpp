# include <iostream>
#include <cstring>
#include <iomanip>
#include "funcoes.hpp"

using namespace std;


void converteMaiusculas(char documento[]){
    for(int i = 0; documento[i] != '\0' ; i++){
        if (documento[i] >= 'A' && documento[i] <= 'Z'){
            documento[i] += 32;
        }
    }
}

void removePontos(char documento[]){
    int j = 0;
    for(int i = 0; documento[i] != '\0' ; i++){
        if ( !((documento[i] >= 33 && documento[i] <= 47) || (documento[i] >= 58 && documento[i] <= 64) || (documento[i] >= 91 && documento[i] <= 96) || (documento[i] >= 123 && documento[i] <= 126)  )){
            documento[j] = documento[i];
            j++;
        } 
    }
    documento[j] = '\0';
}

int buscaPalavra(char palavra[],char vocabulario[][TAM_PALAV], int totalPalavras){
    for(int i = 0; i < totalPalavras; i++){
        if(!(strcmp(palavra, vocabulario[i]))){
            return i;
        }
    }
    return -1;
} 

int registraPalavra(char palavra[], int indicedocumento, char vocabulario[][TAM_PALAV], int totalPalavras, int matrizFrequencia[][MAX_PALAV]){
int posicao = buscaPalavra(palavra, vocabulario, totalPalavras);
            if(posicao == -1){
                if(totalPalavras < MAX_PALAV){
                    strcpy(vocabulario[totalPalavras], palavra);
                    matrizFrequencia[indicedocumento][totalPalavras] = 1;
                    totalPalavras++;
                }
                else{
            cout << "Limite do vocabulario atingido" << endl;
            }
            }
            else{
                matrizFrequencia[indicedocumento][posicao] += 1;
            }
            return totalPalavras; 
}

int processaDocumento(char documento[], int indicedocumento, char vocabulario[][TAM_PALAV], int matrizFrequencia[][MAX_PALAV], int totalPalavras){
    char palavraAtual[TAM_PALAV];
    int j = 0;
    for(int i = 0; documento[i] != '\0' ; i++){
        if(documento[i] != 32){
            palavraAtual[j] = documento[i];
            j++;
        }
        else if (j > 0){
            palavraAtual[j] = '\0';
            j = 0;
            totalPalavras = registraPalavra(palavraAtual, indicedocumento, vocabulario, totalPalavras, matrizFrequencia);
    }
}
    if (j > 0){
        palavraAtual[j] = '\0';
        totalPalavras = registraPalavra(palavraAtual, indicedocumento, vocabulario, totalPalavras, matrizFrequencia);
}
    return totalPalavras;
}

void mostraResultado(char vocabulario[][TAM_PALAV], int matrizFrequencia[][MAX_PALAV], int totalPalavras, int totaldocumentos){
cout << "VOCABULARIO" << endl;
cout << endl; 
for(int i = 0; i< totalPalavras; i++ ){
    cout << vocabulario[i];
    cout << endl; 
}

cout << "\nMATRIZ DE FREQUENCIAS" << endl;
cout << endl; 
for(int i = 0; i < totaldocumentos; i++){
    cout << "Documento " << i + 1 << ": ";
    for(int j = 0; j < totalPalavras; j++){
        cout << matrizFrequencia[i][j] << " ";
    }
    cout << endl;
}
}

void calcFrequenciaTotal(int matrizFrequencia[][MAX_PALAV], int frequenciaTotal[], int totalPalavras, int totalDocumentos){
    for(int j = 0; j < totalPalavras ; j++ ){
        frequenciaTotal[j] = 0;
        for(int i = 0; i < totalDocumentos; i++){
            frequenciaTotal[j] += matrizFrequencia[i][j];
        }
    }
}

int palavraMaisFrequente(int frequenciaTotal[], int totalPalavras){
    int posicaoMaior = 0;
    for (int i = 1; i < totalPalavras; i++){
        if (frequenciaTotal[i] > frequenciaTotal[posicaoMaior]){
            posicaoMaior = i;
        }
    }
    return posicaoMaior;
}

void mostraMaisFrequente(char vocabulario[][TAM_PALAV], int frequenciaTotal[], int totalPalavras, int posicaoMaior){

    cout << "\nPALAVRAS MAIS FREQUENTES" << endl;
    cout << endl;

    for(int i = 0; i < totalPalavras; i++){
        if(frequenciaTotal[i] == frequenciaTotal[posicaoMaior]){
            cout << vocabulario[i] << ": aparece " << frequenciaTotal[i] << " vezes." << endl;
        }
    }
}

void mostraFrequencias(char vocabulario[][TAM_PALAV], int frequenciaTotal[], float frequenciaRelativa[], int totalPalavras){
    cout << "\nFREQUENCIAS ABSOLUTAS E RELATIVAS" << endl;
    for(int i = 0; i < totalPalavras; i++){
        cout << fixed << setprecision(2);
        cout << vocabulario[i] << ": aparece " << frequenciaTotal[i] << " vezes (" << frequenciaRelativa[i] << "%)." << endl;
    }
}

void calcFrequenciaRelativa(int frequenciaTotal[], float frequenciaRelativa[], int totalPalavras){
    int totalOcorrencias = 0;
    for(int i = 0; i < totalPalavras; i++){
        totalOcorrencias += frequenciaTotal[i];
    }
    for(int i = 0; i < totalPalavras; i++){
        frequenciaRelativa[i] = frequenciaTotal[i] * 100.0 / totalOcorrencias;
    }
}