#include <stdio.h>
#define MAX 10
typedef struct{
    int row;
    int col;
    int value;
}Element;
int main(){
    Element sparse[MAX],transpose[MAX];
    int i;
    int nA;

    printf("enter the <no.row no.coloumn no.of non zero value> of the sparse matrix");
    scanf("%d %d %d",&sparse[0].row,&sparse[0].col,&sparse[0].value);
    nA=sparse[0].value;
    printf("enter the <row coloumn value>  matrix");
    for(i=1;i<=nA;i++){
        scanf("%d %d %d",&sparse[i].row,&sparse[i].col,&sparse[i].value);
    }
    printf("Orginal Matrix:\n");
    for(i = 0; i <= nA; i++) {
        printf(" %d  %d  %d\n", sparse[i].row, sparse[i].col, sparse[i].value);
    }

    //sparse metrix
    transpose[0].row=sparse[0].col;
    transpose[0].col=sparse[0].row;
   transpose[0].value=sparse[0].value;

    for(i=1;i<=nA;i++){
    transpose[i].row=sparse[i].col;
    transpose[i].col=sparse[i].row;
    transpose[i].value=sparse[i].value;
    }
    for (i = 1; i <= nA - 1; i++) {
        for (int j = i + 1; j <= nA; j++) {
            if (transpose[i].row > transpose[j].row ||
               (transpose[i].row == transpose[j].row && transpose[i].col > transpose[j].col)) {
                // Swap
                Element temp = transpose[i];
                transpose[i] = transpose[j];
                transpose[j] = temp;
            }
        }
    }
    
    printf("Transpose Matrix:\n");
    for(i = 0; i <= nA; i++) {
        printf(" %d  %d  %d\n", transpose[i].row, transpose[i].col, transpose[i].value);
    }




}