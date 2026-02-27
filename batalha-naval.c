#include <stdio.h>

int main(){
    char linha[10] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    int tabuleiro[10][10] = {
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
    };

    int navioH[3] = {3, 3, 3}; //horizontal
    int navioV[3] = {3, 3, 3}; //vertical
    int navioDC[4] = {3, 3, 3, 3}; //diagonal para cima
    int navioDB[2] = {3, 3}; //diagonal para baixo

    int piramide[5][5] = {
        {0,0,0,0,0},
        {0,0,0,0,0},
        {0,0,1,0,0},
        {0,1,1,1,0},
        {1,1,1,1,1},
        
    };
;
    int cruz[3][3] = {
        {0,1,0},
        {1,1,1},
        {0,1,0},
  
    };

    int octaedro[4][4] = {
        {0,1,0,0},
        {1,1,1,0},
        {0,1,0,0},
        {0,0,0,0},
  
    };

    printf("#### BATALHA NAVAL #### \n\n");

    //posicionamento navioH 

    for (int j = 0; j < 3; j++)    {
        tabuleiro[8][6 + j] = navioH[j];
    }

    //posicionamento navioV

    for (int i = 0; i < 3; i++)    {
        tabuleiro[4 + i][1] = navioV[i];
    }

    //posicionamento navioDC

    for (int k = 0; k < 4; k++)    {
        tabuleiro[9 - k][0 + k] = navioDC[k];
    }

     //posicionamento navioDB

    for (int k = 0; k < 2; k++)    {
        tabuleiro[2 + k][8 + k] = navioDB[k];
    }

    //posicionamento piramide 

    int linhaOrigemP = 2;
    int colunaOrigemP = 2; 

    for (int i = 0; i < 5; i++)    {
        for (int j = 0; j < 5; j++)         {
            
            if (piramide[i][j] == 1)            {
                int linhaTabuleiro = linhaOrigemP + i;
                int colunaTabuleiro = colunaOrigemP + j;

                if(tabuleiro[linhaTabuleiro][colunaTabuleiro] == 3) {
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 5;
                } else if (tabuleiro [linhaTabuleiro][colunaTabuleiro] == 0){
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 1;
                }
            }
            
        }
        
    }


    //posicionamento cruz 

    int linhaOrigemC = 1;
    int colunaOrigemC = 0; 

    for (int i = 0; i < 3; i++)    {
        for (int j = 0; j < 3; j++)        {
            if (cruz[i][j]== 1)            {
                tabuleiro[linhaOrigemC + i][colunaOrigemC + j] = 1;
            }
            
        }
        
    }

    //posicionamento octaedro 

    int linhaOrigemO = 9;
    int colunaOrigemO = 4; 

    for (int i = 0; i < 4; i++)    {
        for (int j = 0; j < 4; j++)         {
            
            if (octaedro[i][j] == 1)            {
                int linhaTabuleiro = linhaOrigemO - i;
                int colunaTabuleiro = colunaOrigemO + j;

                if(tabuleiro[linhaTabuleiro][colunaTabuleiro] == 3) {
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 5;
                } else if (tabuleiro [linhaTabuleiro][colunaTabuleiro] == 0){
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 1;
                }
            }
            
        }
        
    }
    
    


    printf("   ");  // espaço inicial para alinhar na segunda coluna
    
    for (int i = 0; i < 10; i++)    {
        printf("%c ", linha[i]); //incluido espaço após  o %c para colocar espaço entre as letras das colunas. 
    }

    printf("\n"); //quebra de linha

    for (int i = 0; i < 10; i++)    {
        printf("%2d ", i + 1); //imprime as linhas do tabuleiro

        for (int j = 0; j < 10; j++)        {
            printf("%d ", tabuleiro[i][j]);
          
        }

        printf("\n"); //quebra de linha
        
    }
    
   

    
    


}