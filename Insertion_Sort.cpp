#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void InsertionSort(int arr[], int n)
{
    int key;
    for (int i = 1; i < n; i++)
    {
        key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void InsertionSort(int arr[], int n, long long &comparision)
{
    comparision = 0;
    int key;
    for (int i = 1; ++comparision && i < n; i++)
    {
        key = arr[i];
        int j = i - 1;
        while ((++comparision && j >= 0) && (++comparision && arr[j] > key))
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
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
    Insertion_Sort(arr, n);
    Insertion_Sort_Compares(arr, n, compares);

    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
    cout << compares;

    delete[] arr;
    return 0;
}