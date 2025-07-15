#include <iostream>
#include <cmath>
using namespace std;
bool nt[10000007];
int n;
void sang()
{
    for (int i = 0; i <= n; i++)
    {
        nt[i] = true;
    }
    nt[0] = nt[1] = false;
    for (int i = 2; i <= sqrt(n); i++)
    {
        for (int j = i * i; j < n; j += i)
        {
            nt[j] = false;
        }
    }
}
int countarrprime(int arr[], int n)
{
    int count = 0;
    sang();
    for (int i = 0; i < n; i++)
    {
        if (nt[arr[i]])
        {
            count++;
        }
    }
    return count;
}
bool isLowerTriangleMatrix(float A[][100], int n, int m)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (arr[i][j] != 0)
            {
                return false;
            }
        }
    }
    return true;
}
int countword(char csstr[100]){
    int count = 0;
    char luu[100][100];
    char *token = strtok(csstr," ");
    
    while (token){
        // strcpy(luumang[count],token);
        token = strtok(NULL," ");
        count++;

    }
    return count;
}
int main()
{
    cin >> n;

    // int arr[n];
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> arr[i];
    // }
    // cout << countarrprime(arr, n);
}