#include<iostream>
using namespace std;


void displayMatrix(int arr[][100] ,int n , int m)
{

    cout<<"Printing The matrix : "<<endl;
    for(int i = 0 ; i < n ;  i++)
    {
        for(int j = 0 ; j < m ; j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}

void displayTransPose(int trans[][100])
{
    int temp =  trans[0][2];
    cout<<"the totalValues : "<<temp<<endl;
    cout<<"row"<<" "<<"Col"<<" "<<"Val"<<endl;
    for(int i = 0 ; i < temp ; i++)
    {
        cout<<trans[i][0]<<" "<<trans[i][1]<<" "<<trans[i][2]<<endl;
    }

}

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    used to convert the Simple Transpose of the matrix : 
    using the check and the error method

    Req : 
        the row are vonverted into the col and the col are converted into the row 
        first create the frequency count the frequency of the each col present in the transpose matrix
        second then create the sum array matrix that like index[i] = index[i-1] + freq[i-1]; where base case index[i] = 0
        then get the col no from the transepose and find the value inthe index array
        then do the operaton like

        loc = index[i];
        trans2[loc][0] = trans[i][1];
        trans2[loc][1] = trans[i][0];
        trans2[loc][2] = trans[i][2];

        update the index[i]++;
        done
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void simpleTranspose(int trans[][100] , int trans2[][100])
{
    trans2[0][0] = trans[0][1];
    trans2[0][1] = trans[0][0];
    trans2[0][2] = trans[0][2];

    int k = 1;
    for(int i = 0 ; i < trans[0][1] ; i++)
    {
        // Remember we have to traverse through the transpose array and not through the matrix
        // Mistake Looing thorught the noOfCol
        for(int j = 1 ; j < trans[0][2] ; j++)
        {
            if(trans[j][1] == i)
            {
                trans2[k][0] = trans[j][1];
                trans2[k][1] = trans[j][0];
                trans2[k][2] = trans[j][2];
                k++;
            }
        }
    }
}


///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
    fast Transepose method using the frequencey of the array and the idx + and location we are used
*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void fastTranspose(int trans[][100] , int trans2[][100])
{
    int col = trans[0][1];
    int sum[col] = {0};
    int index[col + 1] = {1};

    trans2[0][0] = trans[0][1];
    trans2[0][1] = trans[0][0];
    trans2[0][2] = trans[0][2];

    for(int i = 1 ; i < trans[0][2] ; i++)
    {
        sum[trans[i][1]]++;
    }

    for(int i = 1 ; i < col + 1 ; i++)
    {
        index[i] = index[i - 1] + sum[i-1];
    }

    cout<<"the frequencey of the element  : "<<endl;
    for(int i = 0 ; i < col ; i++)
    {
        cout<<sum[i]<<" ";
    }
    cout<<endl;


    for(int i = 0 ; i < col + 1 ; i++)
    {
        cout<<index[i]<<" ";
    }

    cout<<endl;

    int loc = 0;

    for(int i = 1 ; i < trans[0][2] ; i++)
    {
        int col = trans[i][1];
        int loc = index[col];
        trans2[loc][0] = trans[i][1];
        trans2[loc][1] = trans[i][0];
        trans2[loc][2] = trans[i][2];
        index[col]++;
        
    }
    
    
}



/// @brief Simple to Transpose matrix transformation using the matrix array
/// @param arr  array
/// @return  array
int simpleToTransposeMatrix(int arr[][100] , int n , int m , int trans[][100])
{
    int totalValues = 0;
    int i = 0 , j = 0;

    int k = 1 ;
    trans[0][0] = n;
    trans[0][1] = m;

    for(i = 0 ; i < n ; i++)
    {
        for(j = 0 ; j < m ; j++)
        {
            if(arr[i][j] != 0)
            {
                trans[k][0] = i;
                trans[k][1] = j;
                trans[k][2] = arr[i][j];
                k++;
                totalValues++;
            }
        }
    }

    trans[0][2] = totalValues;
    return totalValues;
}

int main()
{
    int row = 0;
    int col = 0;

    cout<<"Enter Number of rows : "<<endl;
    cin>>row;
    cout<<"Enter the Number of column : "<<endl;
    cin>>col;

    int arr[100][100];
    int trans[100][100];
    int trans2[100][100];

    for(int i = 0 ; i < row ; i++)
    {
        for (int j = 0 ; j < col ; j++)
        {
            cin>>arr[i][j];
        }
    }


    displayMatrix(arr, row , col);
    simpleToTransposeMatrix(arr , row , col , trans);
    // simpleTranspose(trans , trans2);
    // displayTransPose(trans);
    // displayTransPose(trans2);

    fastTranspose(trans , trans2);
    displayTransPose(trans);
    displayTransPose(trans2);
   
    return 0;
}
