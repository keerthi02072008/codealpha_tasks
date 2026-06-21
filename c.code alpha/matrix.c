#include <stdio.h>

#define MAX 10

void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int r, int c);
void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX], int r1, int c1, int r2, int c2);
void transposeMatrix(int a[MAX][MAX], int r, int c);

int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;
    int i, j;

    // Input first matrix
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of second matrix:\n");
    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Matrix Addition
    if(r1 == r2 && c1 == c2)
        addMatrix(a, b, r1, c1);
    else
        printf("\nAddition not possible.\n");

    // Matrix Multiplication
    if(c1 == r2)
        multiplyMatrix(a, b, r1, c1, r2, c2);
    else
        printf("\nMultiplication not possible.\n");

    // Transpose of first matrix
    transposeMatrix(a, r1, c1);

    return 0;
}

// Function for Matrix Addition
void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int r, int c)
{
    int sum[MAX][MAX];
    int i, j;

    printf("\nMatrix Addition:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

// Function for Matrix Multiplication
void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX], int r1, int c1, int r2, int c2)
{
    int product[MAX][MAX];
    int i, j, k;

    printf("\nMatrix Multiplication:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            product[i][j] = 0;

            for(k = 0; k < c1; k++)
            {
                product[i][j] += a[i][k] * b[k][j];
            }

            printf("%d ", product[i][j]);
        }
        printf("\n");
    }
}

// Function for Matrix Transpose
void transposeMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;

    printf("\nTranspose of First Matrix:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}


