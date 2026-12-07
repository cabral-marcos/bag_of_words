DCC199 - ALGORITMOS
Trabalho Prático - Turma X
Proposta 3.9 - Bag of Words

1. INTEGRANTES

Danillo Samuel do Nascimento - 202635003
Juan Marcos Niquini Veira - 202635028
Marcos Vinícius Cabral Guimarães Pacheco - 202635010

2. OBJETIVO

O programa implementa uma representação de textos denominada Bag of Words
(sacola de palavras). A partir de um conjunto de documentos, constrói um
vocabulário de palavras distintas e uma matriz que registra a quantidade
de ocorrências de cada palavra em cada documento, independentemente da
ordem das palavras no texto.

3. COMPILAÇÃO E EXECUÇÃO

O programa utiliza C++17 e bibliotecas da biblioteca padrão do C++.
Para compilar, abra o terminal no diretório do projeto e execute:

    g++ main.cpp funcoes.cpp -o saida

Para executar no Windows (PowerShell):

    .\saida.exe

Para executar no Linux ou macOS:

    ./saida

O arquivo documentos.txt deve estar no diretório de execução do programa.
Cada linha desse arquivo representa um documento. As palavras devem ser
separadas por espaços, preferencialmente sem acentos.

4. FUNCIONALIDADES IMPLEMENTADAS

- Leitura dos documentos a partir do arquivo documentos.txt.
- Conversão de letras maiúsculas ASCII para minúsculas.
- Remoção de caracteres de pontuação ASCII.
- Separação das palavras e construção do vocabulário sem duplicatas.
- Construção e exibição da matriz de frequências por documento.
- Cálculo e exibição das frequências absolutas e relativas de cada palavra.
- Identificação das palavras mais frequentes no conjunto de documentos,
  incluindo empates.
- Verificação de abertura do arquivo e de vocabulário vazio.

5. ORGANIZAÇÃO E DECISÕES DE IMPLEMENTAÇÃO

main.cpp       - Coordena a leitura, o processamento e a exibição.
funcoes.cpp    - Contém as implementações das funções do programa.
funcoes.hpp    - Contém os protótipos das funções e as constantes.
documentos.txt - Contém os documentos utilizados como entrada.

Foram utilizados vetores e matrizes de tamanho fixo, strings no formato
char[] e busca sequencial para localizar palavras no vocabulário. O
vocabulário é organizado pela ordem da primeira ocorrência das palavras.
A remoção de pontuação é realizada em uma única passagem pelo documento.
As funções de cálculo foram separadas das funções de exibição.

As capacidades definidas pelas constantes são de 500 documentos, 500
palavras distintas e 500 posições por vetor de caracteres (até 499
caracteres de texto, reservando uma posição para o terminador nulo).
O programa considera espaços como separadores de palavras e não realiza
tratamento específico de caracteres acentuados. A pontuação é removida,
e não substituída por espaços; por isso, termos unidos por pontuação podem
ser concatenados. A entrada deve respeitar os limites definidos.

6. TESTES

6.1. Caso usual: documentos válidos

Conteúdo de documentos.txt:

    gato gosta de peixe
    cachorro gosta de carne
    gato come carne

Vocabulário esperado:
    gato, gosta, de, peixe, cachorro, carne, come

Matriz esperada:
    Documento 1: 1 1 1 1 0 0 0
    Documento 2: 0 1 1 0 1 1 0
    Documento 3: 1 0 0 0 0 1 1

Frequências absolutas e relativas esperadas:
    gato:     2 (18,18%)
    gosta:    2 (18,18%)
    de:       2 (18,18%)
    peixe:    1 (9,09%)
    cachorro: 1 (9,09%)
    carne:    2 (18,18%)
    come:     1 (9,09%)

Palavras mais frequentes: gato, gosta, de e carne, com 2 ocorrências cada.
Resultado obtido na versão final: 

"VOCABULARIO

gato
gosta
de
peixe
cachorro
carne
come

MATRIZ DE FREQUENCIAS

Documento 1: 1 1 1 1 0 0 0 
Documento 2: 0 1 1 0 1 1 0 
Documento 3: 1 0 0 0 0 1 1 

PALAVRAS MAIS FREQUENTES

gato: aparece 2 vezes.
gosta: aparece 2 vezes.
de: aparece 2 vezes.
carne: aparece 2 vezes.

FREQUENCIAS ABSOLUTAS E RELATIVAS
gato: aparece 2 vezes (18.18%).
gosta: aparece 2 vezes (18.18%).
de: aparece 2 vezes (18.18%).
peixe: aparece 1 vezes (9.09%).
cachorro: aparece 1 vezes (9.09%).
carne: aparece 2 vezes (18.18%).
come: aparece 1 vezes (9.09%)."

6.2. Situação excepcional: vocabulário vazio

Conteúdo de documentos.txt:

    !!! ... ???

Resultado esperado: o programa informa que nenhuma palavra válida foi
encontrada e encerra a execução sem calcular as frequências.
Resultado obtido: "Nenhuma palavra valida foi encontrada nos documentos."

6.3. Caso de fronteira: menor vocabulário não vazio

Conteúdo de documentos.txt:

    GATO!

Resultado esperado: vocabulário com uma única palavra (gato), matriz
com uma única posição de valor 1, frequência absoluta igual a 1 e
frequência relativa igual a 100%. Gato é a palavra mais frequente.
Resultado obtido: 
"VOCABULARIO

gato

MATRIZ DE FREQUENCIAS

Documento 1: 1 

PALAVRAS MAIS FREQUENTES

gato: aparece 1 vezes.

FREQUENCIAS ABSOLUTAS E RELATIVAS
gato: aparece 1 vezes (100.00%)."

6.4. Caso de fronteira adicional: comprimento máximo de documento

Conteúdo de documentos.txt: uma linha contendo exatamente 499 letras a,
sem espaços ou pontuação.
Resultado esperado: uma única palavra de 499 caracteres, matriz com
uma posição de valor 1 e frequência relativa de 100%.
Resultado obtido: 

Vocabulário: uma única palavra composta por 499 letras a.

Matriz de frequências: Documento 1: 1.

Palavra mais frequente: a única palavra do vocabulário, com 1 ocorrência.

Frequência absoluta: 1.

Frequência relativa: 100.00%.

O resultado obtido correspondeu ao esperado. O programa processou
corretamente a entrada no limite máximo de caracteres suportado.