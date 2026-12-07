const int MAX_DOCS = 500;
const int MAX_PALAV = 500;
const int TAM_DOC = 500;
const int TAM_PALAV = 500;

void converteMaiusculas(char documento[]);
void removePontos(char documento[]);
int buscaPalavra(char palavra[], char vocabulario[][TAM_PALAV], int totalPalavras);
int registraPalavra(char palavra[], int indiceDocumento, char vocabulario[][TAM_PALAV], int totalPalavras, int matrizFrequencia[][MAX_PALAV]);
int processaDocumento(char documento[], int indiceDocumento, char vocabulario[][TAM_PALAV], int frequencia[][MAX_PALAV], int totalPalavras);
void mostraResultado(char vocabulario[][TAM_PALAV], int frequencia[][MAX_PALAV], int totalPalavras, int totalDocumentos);
void calcFrequenciaTotal(int matrizFrequencia[][MAX_PALAV], int frequenciaTotal[], int totalPalavras, int totalDocumentos);
int palavraMaisFrequente(int frequenciaTotal[], int totalPalavras);
void mostraMaisFrequente(char vocabulario[][TAM_PALAV], int frequenciaTotal[], int totalPalavras, int posicaoMaior);
void mostraFrequencias(char vocabulario[][TAM_PALAV], int frequenciaTotal[], float frequenciaRelativa[], int totalPalavras);
void calcFrequenciaRelativa(int frequenciaTotal[], float frequenciaRelativa[], int totalPalavras);