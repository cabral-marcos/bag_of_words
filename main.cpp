#include <iostream>
#include <fstream> 
#include "funcoes.hpp"

using namespace std;

int main(){

    char documento[500], vocabulario[500][500];
    float frequenciaRelativa[500] = {0};
    int totalPalavras = 0, totalDocumentos = 0, matrizFrequencia[500][500] = {0}, frequenciaTotal[500] = {0}, posicaoMaior;
    ifstream arquivo("documentos.txt");
    if (false == arquivo.is_open()){
        cout << "O arquivo de texto nao pode ser aberto" << endl;
        return 1;
    }
    while(arquivo.getline(documento, 500) && totalDocumentos < 500){
        converteMaiusculas(documento);
        removePontos(documento);
        totalPalavras = processaDocumento(documento, totalDocumentos, vocabulario, matrizFrequencia, totalPalavras);
        totalDocumentos+=1;
    }
    arquivo.close();
    if(totalPalavras == 0){
    cout << "Nenhuma palavra valida foi encontrada nos documentos." << endl;
    return 1;
}
    mostraResultado(vocabulario, matrizFrequencia, totalPalavras, totalDocumentos);
    calcFrequenciaTotal(matrizFrequencia, frequenciaTotal, totalPalavras, totalDocumentos);
    posicaoMaior = palavraMaisFrequente(frequenciaTotal, totalPalavras);
    mostraMaisFrequente(vocabulario, frequenciaTotal, totalPalavras, posicaoMaior);
    calcFrequenciaRelativa(frequenciaTotal, frequenciaRelativa, totalPalavras, vocabulario);
    mostraFrequencias(vocabulario, frequenciaTotal, frequenciaRelativa, totalPalavras);

    return 0;
}