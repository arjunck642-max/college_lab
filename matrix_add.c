#include<stdio.h>
int main(){
    int arr1[2][2], arr2[2][2], sum[2][2];
    printf("Enter elements of first 2x2 matrix:\n");
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            scanf("%d", &arr1[i][j]);
        }
    }
    printf("Enter elements of second 2x2 matrix:\n");
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            scanf("%d", &arr2[i][j]);
        }
    }
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            sum[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    printf("Sum of the matrices:\n");
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}