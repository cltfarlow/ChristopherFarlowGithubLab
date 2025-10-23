#include <stdio.h>
#include <time.h>

/*
File: MatrixAddition.c
Author: Christopher Farlow
Course: CS 125
Assignment: In Class Exercises - 10/01/2025
Date: 10/01/2025
*/

/*To use different size matrices, modify these constants:*/
#define ROWS 4
#define COLS 4

void printMatrix(int mat[ROWS][COLS], int rows, int cols);
void initializeMatrix(int mat[ROWS][COLS], int rows, int cols);
void addMatrices(int mat1[ROWS][COLS], int mat2[ROWS][COLS], int rows, int cols, int resultMat[ROWS][COLS]);

int main(){
    int mat1[ROWS][COLS], mat2[ROWS][COLS], resultMat[ROWS][COLS];
    srand(time(0));

    initializeMatrix(mat1, ROWS, COLS);
    initializeMatrix(mat2, ROWS, COLS);

    printf("Matrix 1: \n");
    printMatrix(mat1, ROWS, COLS);
    printf("Matrix 2: \n");
    printMatrix(mat2, ROWS, COLS);

    printf("Result Matrix:\n");
    addMatrices(mat1, mat2, ROWS, COLS, resultMat);
    printMatrix(resultMat, ROWS, COLS);

}

void printMatrix(int mat[ROWS][COLS], int rows, int cols){
    int i, j;
    for(i = 0; i<rows; i++){
        printf("[");
        for(j = 0; j<cols; j++){
            printf("%d, ", mat[i][j]);
        }
        printf("]\n");
    }
}

void initializeMatrix(int mat[ROWS][COLS], int rows, int cols){
    int i, j;
    for(i = 0; i<rows; i++){
        for(j = 0; j<cols; j++){
            mat[i][j] = rand()%11;
        }
    }
}

void addMatrices(int mat1[ROWS][COLS], int mat2[ROWS][COLS], int rows, int cols, int resultMat[ROWS][COLS]){
    int i, j;
    for(i = 0; i<rows; i++){
        for(j = 0; j<cols; j++){
            resultMat[i][j] = mat1[i][j]+mat2[i][j];
        }
    }
}

