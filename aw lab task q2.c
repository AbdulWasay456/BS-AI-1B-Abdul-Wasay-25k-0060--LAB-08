#include <stdio.h>
int main(){
    int matrix[3][3]={{12,45,32},{2,15,45},{56,75,41}};
    int i,j;
    int matrix2[3][3]={
        {34,67,4},
        {78,26,47},
        {23,54,76}
    };
    int ResultMatrix[3][3];
    printf("The result of addition is : \n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            ResultMatrix[i][j] = matrix[i][j] + matrix2[i][j];
            printf("%d ",ResultMatrix[i][j]);
        }
    }
    int largest = ResultMatrix[0][0];
    for (i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(ResultMatrix[i][j] > largest){
                largest = ResultMatrix[i][j];
            }
        }
    }
    printf("\nThe largest element in the result matrix is: %d\n", largest);
    return 0;
}
