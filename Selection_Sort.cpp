#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void SelectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
                min = j;
        }
        swap(arr[i], arr[min]);
    }
}

void SelectionSort(int arr[], int n, long long &comparision)
{
    comparision = 0;
    for (int i = 0; ++comparision && i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; ++comparision && j < n; j++)
        {
            if (++comparision && arr[j] < arr[min])
                min = j;
        }
        swap(arr[i], arr[min]);
    }
}

int main()
{
    srand(time(0));
    int n; cin >> n;
    int *arr = new int [n];
    // for (int i = 0; i < n; i++)
    //     cin >> arr[i];

    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100 + 1;
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
    
    long long compares;
    Selection_Sort(arr, n);
    Selection_Sort_Compares(arr, n, compares);
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
    cout << compares;

    delete[] arr;
    return 0;
}