#include <stdio.h>

void displayMatric(int arr[][3]){
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
}
void matricMultiply(int arr1[][3], int arr2[][3], int result[][3])
{
        for (int i = 0; i <3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                result[i][j]=0;
                // int c[i][j];
                for (int k = 0; k <3; k++)
                {
                    result[i][j] += (arr1[i][k])*(arr2[k][j]);
                }
               
            }
        }
        // displayMatric(result[i][j]); 
}

int main()
{
    int arr1[3][3]={{1, 2, 3},
                    {4, 5, 6},
                    {7, 8, 9}};
    int arr2[3][3]={{10, 11, 12},
                    {13, 14, 15},
                    {16, 17, 18}};
    int result[3][3];
    matricMultiply(arr1, arr2, result);
    displayMatric(result);
}