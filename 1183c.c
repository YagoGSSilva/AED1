#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checksolution(int **matrix){
    int checknumber[9] = {0,0,0,0,0,0,0,0,0};
    bool solution = true;
    
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            if(matrix[i][j] < 1 || matrix[i][j] > 9){
                solution = false;
                return solution;
            }
        }
    }
    
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            if(checknumber[matrix[i][j]-1] == 1){
                solution = false;
                return solution;
            }
            checknumber[matrix[i][j]-1] = 1;
        }
        for(int k = 0; k < 9; k++){
            checknumber[k] = 0;
        }
    }
    
    for(int j = 0; j < 9; j++){
        for(int i = 0; i < 9; i++){
            if(checknumber[matrix[i][j]-1] == 1){
                solution = false;
                return solution;
            }
            checknumber[matrix[i][j]-1] = 1;
        }
        for(int k = 0; k < 9; k++){
            checknumber[k] = 0;
        }
    }

    for(int quadi = 0; quadi < 9; quadi = quadi + 3){
        for(int quadj = 0; quadj < 9; quadj = quadj + 3){
            for(int i = 0; i < 3; i++){
                for(int j = 0; j < 3; j++){
                    if(checknumber[matrix[i + quadi][j + quadj]-1] == 1){
                        solution = false;
                        return solution;
                    }
                    checknumber[matrix[i + quadi][j + quadj]-1] = 1;
                }
            }
            for(int k = 0; k < 9; k++){
                checknumber[k] = 0;
            }
        }
    }
    return solution;
}

int main(){
    int **matrix, **allmatrices;
    int n, i, j, lin, col, instancia = 1;
    scanf("%d", &n);
    int totallines = n*9;
    
    allmatrices = (int **) malloc(totallines * sizeof(int*));
    for (lin = 0; lin < totallines; lin++){
        allmatrices[lin] = (int *) malloc(9 * sizeof(int));
    }

    for (lin = 0; lin < totallines; lin++){
        for (col = 0; col < 9; col++){
            scanf("%d", &allmatrices[lin][col]);
        }
    }
    
    matrix = (int **) malloc(9 * sizeof(int*));
    for (lin = 0; lin < 9; lin++){
        matrix[lin] = (int *) malloc(9 * sizeof(int));
    }

    for(int lin = 0; lin < totallines; lin = lin + 9){
        int k = 0;
        for(i = lin; k < 9; i++){
            for(int j = 0; j < 9; j++){
                matrix[k][j] = allmatrices[i][j];
            }
            k++;
        }
        k = 0;
        bool solution = checksolution(matrix);
        printf("Instancia %d\n", instancia);
        if(solution){
            printf("SIM\n");
        }
        else{
            printf("NAO\n");
        }
        instancia++;
        printf("\n");
    }
    
    for (lin = 0; lin < totallines; lin++){
        free(allmatrices[lin]);
    }
    free(allmatrices);
    
    for (lin = 0; lin < 9; lin++){
        free(matrix[lin]);
    }
    free(matrix);

    return 0;
}