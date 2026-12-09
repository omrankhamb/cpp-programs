#include <iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Fast Tranpose Method is take the time Complexity of the O(n^2)
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void fastTranpose(int arr[][100])
{
    int transpose[100][100];

    transpose[0][0] = arr[0][1];
    transpose[0][1] = arr[0][0];
    transpose[0][2] = arr[0][2];

    int col = arr[0][1];

    // first we have to count the frequencey of each the column

    int freq[col] = {0};
    int idx[col + 1] ;
    idx[0] = 1;

    for (int i = 1; i <= arr[0][2]; i++)
    {
        freq[arr[i][1]]++;
    }

    for (int i = 1; i < (col + 1); i++)
    {
        idx[i] = idx[i - 1] + freq[i - 1];
    }

    for (int i = 1; i <= arr[0][2]; i++)
    {
        int col = arr[i][1];
        int loc = idx[col];
        transpose[loc][0] = arr[i][1];
        transpose[loc][1] = arr[i][0];
        transpose[loc][2] = arr[i][2];
        idx[col]++;
    }

    cout << "Printing the Transpose  matrix : " << endl;
    for (int i = 0; i <= transpose[0][2]; i++)
    {
        cout << transpose[i][0] << " " << transpose[i][1] << " " << transpose[i][2] << endl;
    }
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Fast Tranpose Method is take the time Complexity of the O(n^2)
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void simpleTranspose(int arr[][100])
{
    int transpose[100][100];

    transpose[0][0] = arr[0][1];
    transpose[0][1] = arr[0][0];
    transpose[0][2] = arr[0][2];

    int k = 1;
    for (int i = 0; i < arr[0][1]; i++)
    {
        for (int j = 1; j <= arr[0][2]; j++)
        {
            if (arr[j][1] == i)
            {
                transpose[k][0] = arr[j][1];
                transpose[k][1] = arr[j][0];
                transpose[k][2] = arr[j][2];
                k++;
            }
        }
    }

    cout << "Printing the Transpose  matrix : " << endl;
    for (int i = 0; i <= transpose[0][2]; i++)
    {
        cout << transpose[i][0] << " " << transpose[i][1] << " " << transpose[i][2] << endl;
    }
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    Converting the array into the sparse matrix transpose matrix multiplication
*/
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void simpleToTranspose(int *arr[], int row, int col)
{
    int sparse[100][100];

    sparse[0][0] = row;
    sparse[0][1] = col;

    int k = 1;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (arr[i][j] != 0)
            {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = arr[i][j];
                k++;
            }
        }
    }

    sparse[0][2] = k - 1;

    cout << "Printing the sparse matrix : " << endl;
    for (int i = 0; i <= sparse[0][2]; i++)
    {
        cout << sparse[i][0] << " " << sparse[i][1] << " " << sparse[i][2] << endl;
    }

    simpleTranspose(sparse);
    cout<<endl;
    fastTranpose(sparse);
}

int main()
{

    int row, col;

    cout << "enter the number of row and the col : " << endl;
    cin >> row >> col;

    int **arr = new int *[row];

    for (int i = 0; i < row; i++)
    {
        arr[i] = new int[col];
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            arr[i][j] = 0;
        }
    }

    cout << "Enter the array : " << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i][j];
        }
    }

    simpleToTranspose(arr, row, col);

    return 0;
}