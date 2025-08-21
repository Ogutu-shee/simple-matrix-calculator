#include <stdio.h>
#include <math.h >
int main (){
    int n, i, j, k;
    double a[100][100], b[100][100], c[100][100];
    
    printf("Enter the size of the matrices (n x n): ");
    scanf("%d", &n);
    
    printf("Enter elements of first matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%lf", &a[i][j]);
    
    printf("Enter elements of second matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%lf", &b[i][j]);
    
    // Initialize result matrix to zero
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            c[i][j] = 0.0;
    
    // Matrix multiplication
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            for(k = 0; k < n; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    
    // Display result
    printf("Resultant matrix after multiplication:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%lf ", c[i][j]);
        }
        printf("\n");
    }
    
    return 0;                   
}