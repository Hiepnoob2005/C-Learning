#include <iostream>
using namespace std;

void Merge(int arr[], int left, int mid, int right){
    int b[right - left + 1];
    int k = 0;
    int i = left;
    int j = mid + 1;
    while(i <= mid && j <= right){
        if(a[i] <= arr[j]){
            b[k] = arr[i];
            ++i;
        }
        else{
            b[k] = arr[j];    
            ++j;
        }
        ++k;
    }
    while(i <= mid){
        b[k] = arr[i];
        i++;
        k++;
    }
    while(j <= right){
        b[k] = arr[j];
        j++;
        k++;
    }
    for(int i = 0; i < k; i++){
        arr[i + left] = b[i];
    }
}

void MergeSort(int arr[], int left, int right){
    if(left < right){
        int mid = (left + right) / 2;
        MergeSort(arr, left, mid);
        MergeSort(arr, mid + 1, right);
        Merge(arr, left, mid, right);
    }
}

int main(){
    int n;
    cin >> n;
	int a[n];
    srand(time(NULL));
    for(int i = 0; i < n; i++){
        a[i] = rand() % 500;
    }
    MergeSort(a, 0, n - 1);
    for(int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
    return 0;
}