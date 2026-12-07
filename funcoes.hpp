void converteMaiusculas(char vetor[]);
void removePontos(char vetor[]);
int buscaPalavra(char palavra[], char vocabulario[][500], int qtde);
int registraPalavra(char palavra[], int indice, char vocabulario[][500], int qtde, int frequencia[][500]);
int processaDocumento(char vetor[], int indice, char vocabulario[][500], int frequencia[][500], int qtde);
void mostraResultado(char vocabulario[][500], int frequencia[][500], int totalPalavras, int totalLinhas);