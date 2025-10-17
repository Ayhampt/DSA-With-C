#include <stdio.h>
#define MAX 100
typedef struct{
    int row;
    int col;
    int value;
}Element;
int main(){
    Element A[MAX],B[MAX],C[MAX];
    int i,j,k;
    printf("enter the number of rows columns and number of non zero Elements of Fist Metrix");
    scanf("%d %d %d",&A[0].row,&A[0].col,&A[0].value);
    int nA=A[0].value; //number of non zero elements==size
    printf("enter the row column and the Element");
    for(i=0;i<=nA-1;i++){
        scanf("%d %d %d",&A[i].row,&A[i].col,&A[i].value);
    }
    
    printf("enter the number of rows columns and number of non zero Elements of Second Metrix");
    scanf("%d %d %d",&B[0].row,&B[0].col,&B[0].value);
    int nB=B[0].value; //number of non zero elements==size
    
    printf("enter the row column and the Element");
    for(j=1;j<=nB-1;j++){
        scanf("%d %d %d",&B[j].row,&B[j].col,&B[j].value);
    }
    
    if(A[0].row !=B[0].row || A[0].col != B[0].col){
        printf("Addition not possible. Matrix dimensions do not match.\n"); 
        return 0; 
    }
    C[0].row=A[0].row;
    C[0].col=A[0].col;
    
    
    
    while(i<=nA && j<=nB){
        if(A[i].row<B[j].row || A[i].row == B[j].row && A[i].col<B[j].col){
            C[k++]=A[i+1];
        }
        else if(A[i].row>B[j].row || A[i].row == B[j].row && A[i].col<B[j].col){
            C[k+1]=B[j+1];
        }
        else{
            int sum = A[i].value+B[i].value;
            if(sum!=0){
            C[k].row = A[i].row;
            C[k].col = A[i].col;
            k=k+1;
            }
            j=j+1;
            i=i+1;
        }
    }

    while (i <= nA) { 
        C[k++] = A[i++]; 
    } 
     while (j <= nB) { 
        C[k++] = B[j++]; 
    } 

     C[0].value = k - 1; 

      printf("\nResultant Sparse Matrix (row column value):\n"); 
    printf("Row  Col  Value\n"); 
    for (i = 0; i < k; i++) { 
        printf("%3d %5d %6d\n", C[i].row, C[i].col, C[i].value); 
    } 
    return 0; 
  
}