#include <iostream>
using namespace std;

int len(const char * arr)
{   
    int i = 0;
    while (arr[i] != '\0')
    {
        i++;
    }

    return i;
    
}

void copy(const char *src ,char * dest)
{
    int i = 0;
    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
}

int main()
{

    char arr[100];
    char arr2[100];

    scanf("%[^\n]s", arr);
    printf("%s", arr);

    cout<<"\nLength of the strign is : "<<len(arr)<<endl;
    copy(arr , arr2);
    cout<<arr2<<endl;
    return 0;
}
