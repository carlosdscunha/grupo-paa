# Relatório: *Problema da Mochila Multidimensional*


### 1. Compilar e Executar
Para compilar, utilize no comando para definir o diretório. Acesse a pasta de implementação antes de compilar e executar a programa utiliza Linux e Windows:
```bash
cd implementacao
```

No Linux:
```bash
gcc -Wall mochila_multidimensional.c -o programa.out
./programa.out
```
No Windows:
```PowerShell
gcc -Wall mochila_multidimensional.c -o programa.exe
programa.exe
```
### 2. Casos de Instancia
Executar com automático CT de arquivo `.txt`, utilize o seguinte formato do instancia  e comando:

Formato do instancia:
```text
3            <- n, quantidade de itens
4            <- W, capacidade de peso
3            <- V, capacidade de volume
RÁDIO        <- nome do item 1
3000         <- valor
4            <- peso
1            <- volume
NOTEBOOK     <- item 2, e assim por diante
2000
3
1
```

No Linux:
```bash
./programa.out < ../dados/instancia1.txt
```
No Windows:
* cmd:
```cmd
programa.exe < ../dados/instancia1.txt
```
* PowerShell:
```PowerShell
Get-Content ../dados/instancia1.txt | ./programa.exe
```

### 2. Relatório do Projeto (LaTeX)

#### Opção A: PDF Pré-compilado
O relatório técnico já se encontra compilado e pronto para leitura no caminho:
- `relatorio/pdf/main.pdf`

#### Opção B: Compilando o Código-Fonte LaTeX
##### Pré-requisitos
- Uma distribuição LaTeX instalada (ex: [TeX Live](https://www.tug.org/texlive/), [MiKTeX](https://miktex.org/) ou [MacTeX](https://www.tug.org/mactex/)).
- Editor de preferência (ex: **VS Code** com extensão *LaTeX Workshop*, **Texmaker**, ou envio dos arquivos da pasta `relatorio/` para o **Overleaf**).

##### Passo a Passo (Linha de Comando)
1. Acesse o diretório do relatório:
   ```bash
   cd relatorio
   ```
2. Compile o documento utilizando `latexmk`:
   ```bash
    latexmk -pdf -outdir=pdf -silent main.tex
   ```
3. O arquivo final compilado será gerado em `relatorio/pdf/main.pdf`.
