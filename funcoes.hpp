void converteMaiusculas(char documento[]);
void removePontos(char documento[]);
int buscaPalavra(char palavra[], char vocabulario[][500], int totalPalavras);
int registraPalavra(char palavra[], int indiceDocumento, char vocabulario[][500], int totalPalavras, int matrizFrequencia[][500]);
int processaDocumento(char documento[], int indiceDocumento, char vocabulario[][500], int frequencia[][500], int totalPalavras);
void mostraResultado(char vocabulario[][500], int frequencia[][500], int totalPalavras, int totalDocumentos);
void calcFrequenciaTotal(int matrizFrequencia[][500], int frequenciaTotal[], int totalPalavras, int totalDocumentos);
int palavraMaisFrequente(int frequenciaTotal[], int totalPalavras);
void mostraMaisFrequente(char vocabulario[][500], int frequenciaTotal[], int totalPalavras, int posicaoMaior);