//selection sort
//interchange sort
//bubble sort 
//insertion sort sx chen
//O(n^2)
//counting sort sx dem phan phoi
#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstring>
#include <algorithm>
#include <utility>
#include <vector>
#include <map>
#include <set>
#include <array>
#include <bits/stdc++.h>
using namespace std;
void selectionsort(int arr[],int n){
    for (int i(0);i<n-1;i++){
        int minpos=i;
        for (int j=i+1;j<n;j++){
            if (arr[minpos]>arr[j]){
                minpos=j;
            }
        }
        //swap(arr[minpos],arr[i]);      
        int temp = arr[i];
        arr[i]=arr[minpos];
        arr[minpos]=temp;
    }
}
void sequentialsearch (int arr[],int n,int x){
    int i=0;
    while (arr[i]!=x && i<n){
        i++;
    }
    if (i<n) cout<<i;
    else return;
}
void interchangesort(int arr[],int n){
    for (int i(0);i<n-1;i++){
        for (int j=i+1;j<n;j++){
            if (arr[i]>arr[j]){
                swap(arr[i],arr[j]);
            }
        }
        cout<<"buoc"<<i+1<<":";
            for (int i(0);i<n;i++){
                cout<<arr[i]<<" ";
            }
    }
}
void bubblesort (int arr[],int n){
    for (int i(0);i<n-1;i++){
        for (int j(0);j<n-i-1;j++){
            if (arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
void insertionsort (int arr[],int n){
    for (int i(1);i<n;i++){
        int x=arr[i],pos=i-1;
        while (pos>=0 && arr[pos]>x){
            arr[pos+1]=arr[pos];
            pos--;
        }
        arr[pos+1]=x; //chen vao
    }
}
void quicksortlomutolevel1 (int arr[],int n){
    int i = n-1;
    int x = arr[i];
    for (int j=0;j<n-1;j++){
        if (arr[j]<x){
            i = i+1;
            swap(arr[i],arr[j]);
        }
    }
    ++i;
    swap(arr[i],arr[n-1]);
}
//youtube
int quicksortlomuto(int arr[],int l,int r){
    int chot = arr[r];
    int i = l-1;
    for (int j=l;j<r;j++){
        if (arr[j]<=chot){
            ++i;
            swap(arr[j],arr[i]);
        }
    }
    ++i;
    swap(arr[i],arr[r]);
    return i;
}
void quicksort (int arr[],int l,int r){
    if (l>=r) return;
    int p = quicksortlomuto(arr,l,r);
    quicksort(arr,l,p-1);
    quicksort(arr,p+1,r);
}
void hoare(int arr[],int l,int r){
    int pivot = arr[l];
    int i = l-1, j = r+1;
    while (1){
        do {
            ++i;
        }while(arr[i]<pivot);
        do{
            --j;
        }while(arr[j]>pivot);
        if (i<j) swap(arr[i],arr[j]);
        else return j;
    }
}
void quicksorthoare (int arr[],int l,int r){
    if (l>=r) return;
    int p = hoare(arr,l,r);
    quicksorthoare(arr,l,p-1);
    quicksorthoare(arr,p+1,r);
}


// Hàm trộn hai mảng con đã sắp xếp
void Merge(int A[], int first, int mid, int last) {
    int B[last + 1]; // Mảng tạm B
    int f1 = first;  // Chỉ số bắt đầu của nửa trái
    int f2 = mid + 1; // Chỉ số bắt đầu của nửa phải
    int i = first;   // Chỉ số của mảng tạm B

    // Trộn hai nửa vào mảng tạm B
    while (f1 <= mid && f2 <= last) {
        if (A[f1] < A[f2]) {
            B[i] = A[f1];
            f1++;
        } else {
            B[i] = A[f2];
            f2++;
        }
        i++;
    }

    // Sao chép phần còn lại của nửa trái (nếu có)
    while (f1 <= mid) {
        B[i] = A[f1];
        f1++;
        i++;
    }

    // Sao chép phần còn lại của nửa phải (nếu có)
    while (f2 <= last) {
        B[i] = A[f2];
        f2++;
        i++;
    }

    // Sao chép mảng tạm B vào mảng gốc A
    for (i = first; i <= last; i++) {
        A[i] = B[i];
    }
}

// Hàm MergeSort
void MergeSort(int A[], int first, int last) {
    if (first < last) {
        int mid = (first + last) / 2; // Tính chỉ số giữa
        MergeSort(A, first, mid);    // Sắp xếp nửa trái
        MergeSort(A, mid + 1, last); // Sắp xếp nửa phải
        Merge(A, first, mid, last);  // Trộn hai nửa
    }
}

// Hàm in mảng
void PrintArray(int A[], int size) {
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

int main() {
    int A[] = {12, 11, 13, 5, 6, 7};
    int size = sizeof(A) / sizeof(A[0]);

    cout << "Mảng ban đầu: ";
    PrintArray(A, size);

    MergeSort(A, 0, size - 1);

    cout << "Mảng sau khi sắp xếp: ";
    PrintArray(A, size);

    return 0;
}
// Hàm in mảng
void PrintArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Mảng ban đầu: ";
    PrintArray(arr, size);

    MergeSort(arr, 0, size - 1);

    cout << "Mảng sau khi sắp xếp: ";
    PrintArray(arr, size);

    return 0;
}
void countingsort(int arr[],int n)
int dem[10000007];
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
    // int max1=-1e9-1;
    // for (int i(0);i<n;i++){
    //     dem[arr[i]]++;
    //     max1=max(max1,arr[i]); 
    // }
    // for (int i(0);i<=max1;i++){
    //     if (dem[i]!=0){
    //         cout<<i<<" ";
    //     }
    // }
    selectionsort(arr,n);
    for (int i(0);i<n;i++){
        cout<<arr[i]<<" ";
    }
}