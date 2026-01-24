#include <iostream>
using namespace std;
void multiplyMatrices(int** matrixA,int rowA,int colA,int** matrixB,int rowB,int colB)
{
    if (colA == rowB)
    {
        int multiple = 0;
        //create MatrixC
        int** matrixC = new int*[rowA];
        for (int i = 0; i < rowA; i++) matrixC[i] = new int[colB];
        //multiply matrices
        for (int i = 0; i < rowA; i++)
        {
            for (int k = 0; k < colB; k++)
            {
                multiple = 0;
                for (int j = 0; j < colA; j++)
                {
                    multiple += matrixA[i][j]*matrixB[j][k];
                }
                matrixC[i][k] = multiple;
            }
        }
        
        for (int i = 0; i < rowA; i++)
        {
            for (int k = 0; k < colB; k++) cout << matrixC[i][k] << " ";
            cout << endl;
        }
        
    }
    else{
        cout << "Not possible" << endl;
    }
}
int main()
{
    int rowA,colA,rowB,colB;
    //Dimension of array A
    cout << "Enter Number of rows for first array: ";
    cin >> rowA;
    cout << "Enter Number of columns for first array: ";
    cin >> colA;
    //Dimension of array B
    cout << "Enter Number of rows for second array: ";
    cin >> rowB;
    cout << "Enter Number of columns for second array: ";
    cin >> colB;
    //Creating matrix A
    int** matrixA = new int*[rowA];
    for (int i = 0; i < rowA; i++)
    {
        matrixA[i] = new int[colA];
    }
    //Creating array B
    int** matrixB = new int*[rowB];
    for (int i = 0; i < rowB; i++)
    {
        matrixB[i] = new int[colB];
    }
    //Populating Array A
    for (int i = 0; i < rowA; i++)
    {
        for (int j = 0; j < colA; j++)
        {
            cout << "Enter value: ";
            cin >> matrixA[i][j];
        }
    }
    cout<<endl;
    //Populating matrixB
    for (int i = 0; i < rowB; i++)
    {
        for (int j = 0; j < colB; j++)
        {
            cout << "Enter value: ";
            cin >> matrixB[i][j];
        }
    }
    multiplyMatrices(matrixA,rowA,colA,matrixB,rowB,colB);
}