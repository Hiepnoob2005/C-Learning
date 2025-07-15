#include <iostream>
#include <bits/stdc++.h>
using namespace std;
void swap (int *a, int *b){
    int *temp = a;
    a = b;
    b= temp;
}
int *sum1 (int *a, int *b){
    int sum1 = *a+*b;
    int *ptr = &sum1;
    return ptr;
}
void inputarray (int *&arr, int &n){
    cin>>n;
    arr = new int[n];
    for (int i(0);i<n;i++){
        cin>>arr[i];
    }
}
void print (int *arr,int n){
    for (int i(0);i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int *findmax (int *arr,int n){
    int max =-10000;
    for (int i(0);i<n;i++){
        if (*(arr+i)>max){
            max = *(arr+i);
        }
    }
   int *ptr = &max;
    return ptr;
}
int* duplicate(int *arr,int n){
    int *arr1 = new int[n];
    for (int i(0);i<n;i++){
        arr1[i]=arr[i];
    }
    return arr1;
    
}
int *counteven (int *arr, int n, int *even){
    int counteven =0;
    for (int i(0);i<n;i++){
        if (*(arr+i)%2==0){
            counteven++;
        }
    }
    int *ptr = &counteven;
    return ptr;
}
int* genEvenSubarray (int* arr , int n , int* count ){
    *count = *counteven(arr,n,0);
    int tmp = 0;
    int *evenarr = new int[*count];
    for (int i(0);i<n;i++){
        if (arr[i]%2==0){
            evenarr[tmp]= arr[i];
            tmp++;
        }
        if (tmp==*count){
            break;
        }
    }
    return evenarr;
}
int *findlargesttotalsubarray (int *arr,int n, int &total, int &length){
    int indexallmin = 0, indexallmax=0, indexcurrentmin=0;
    int sum=0;
    total=-10000;
    for (int i=0;i<n;i++){
        if (sum<0){
            sum=0;
            indexcurrentmin =i;
        }
        sum+=arr[i];
        if (sum>total){
            total= sum;
            indexallmin = indexcurrentmin;
            indexallmax = i;
        }
    }
    length = indexallmax -indexallmin+1;
    int *res = new int[length];
    for (int i=0;i<length;i++){
        res[i]=arr[i+indexallmin];
    }
    
    return res;
}
int *longgestasdarr (int *arr,int n, int &length){
    int dem=1;
    int cnt = 0, res=0;
    int *b = new int[n];
    for (int i(1);i<n;i++){
        if (arr[i]>arr[i-1]){
            dem++;
        }
        else {
            dem=1;
        }
        if (dem>res){
            res= dem;
            b[cnt]= i-res+1;
            cnt=1;
        }
        // if (dem==res){
        //     b[cnt]=i-res+1;
        //     cnt++;
        // }
    }
    length = res ;
    int *res1 = new int[length];
    for (int i(0);i<length;i++){
        res1[i]=arr[b[0]+i];
    }
    return res1;
}
void swap2arr (int *a, int *b,int &na,int &nb){
    int *tmp = new int[na];
    for (int i=0;i<na;i++){
        tmp[i]=a[i];
    }
    swap(na,nb);
    for (int i=0;i<na;i++){
        a[i]=b[i];
    }
    for (int i(0);i<nb;i++){
        b[i]=tmp[i];
    }
    print(a,na);
    cout<<endl;
    print(b,nb);
}
int* concatenate2Arrays (int* a , int* b , int na , int nb ){
    int *tong = new int[na+nb];
    for (int i(0);i<na;i++){
            tong[i]=a[i];
    }
    int tmp = 0;
    for (int i=0;i<nb;i++){
        tong[i+na]=b[i];
    
    }
    return tong;
}
int* merge2Arrays (int* a , int* b , int na , int nb , int & nc ){
    nc = na+nb;
    int *merge = new int [nc];
    int m = 0,n=0,kq=0;
    while (m<na && n<nb){
        if (a[m]<=b[n]){
            merge[kq]=a[m];
            m++;
            kq++;
        }
        else{
            merge[kq]=b[n];
            n++;
            kq++;
        }
    }
    while (m<na){
        merge[kq]=a[m];
        m++;
        kq++;
    }
    while (n<nb){
        merge[kq]=b[n];
        n++;
        kq++;
    }
    int *tmp=new int[nc];
    for (int i(0);i<nc;i++){
        tmp[i]=merge[i];
    }
    return tmp;
}
void generatematrix(int **&mat,int &row,int &col){
    cin>>row>>col;
    mat = new int*[row];
    for (int i(0);i<row;i++){
        mat[i]=new int [col];
        for (int j(0);j<col;j++){
            cin>>mat[i][j];
        }
    }
    // for (int i(0);i<row;i++){
    //     for (int j(0);j<col;j++){
    //         cout<<mat[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
}
void input(int *&a,int&n){
    cin>>n;
    a = new int[n];
    for (int i(0);i<n;i++){
        cin>>a[i];
    }
}
void output(int **mat,int nrow,int ncol){
    for (int i(0);i<nrow;i++){
        for (int j(0);j<ncol;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
}
int** matrixyeucau(int* a, int na, int* b, int nb, int &nRow, int &nCol){
    nRow = na;
    nCol=nb;
    int **mat = new int *[nRow];
    for (int i(0);i<nRow;i++){
        mat[i] = new int[nCol];
        for (int j(0);j<nCol;j++){
            mat[i][j]= a[i]*b[j];
        }
    }
    return mat;
}
void swapRows(int** mat, int nRow, int nCol, int &ir1, int &ir2){
    cin>>ir1>>ir2;
    int *arr= new int[nCol];
        for (int i=0;i<nCol;i++){
        arr[i]= mat[ir1][i];
        }
    
    for (int i(0);i<nRow;i++){
        for (int j(0);j<nCol;j++){
            if (i==ir1){
                mat[ir1][j]=mat[ir2][j];
            }
            else if (i==ir2){
                mat[ir2][j]=arr[j];
            }
        }
    }
    
}
int** transposeMatrix(int** mat, int nRow, int nCol){
    // generatematrix(mat,nRow,nCol);
    // int **res;
    // generatematrix(res,nCol,nRow);
    int col = nCol;
    int row = nRow;
    int **res = new int * [col];
    for (int i(0);i<col;i++){
        res[i]=new int [row];
    }
    for (int i(0);i<nRow;i++){
        for (int j(0);j<nCol;j++){
            res[j][i]=mat[i][j];
        }
    }
    return res;
}
bool multiply2Matrices (int ** a , int ** b , int lengtha , int widtha , int lengthb ,int widthb , int ** & result ){
    if (widtha == lengthb){
        return true;
    }
    return false;
}
void nhanmatran(int ** a , int ** b , int rowa , int cola , int rowb ,int colb , int ** & result){
    int n=rowa;
    int m = cola = rowb;
    int p = colb;
    result = new int *[n];
    for (int i(0);i<n;i++){
        result[i]=new int [p];
        for (int j(0);j<p;j++){
            result[i][j]=0;
            for (int k=0;k<m;k++){
                result[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
}
// int ** rotateMatrix90Clockwise (int ** a , int length , int width ){

// }
int** subMatrix(int** mat, int nRow, int nCol, int subRow, int subCol){
    if(subRow>nRow|| subCol > nCol){
        return NULL;
    }
    int maxSum=INT_MIN; 
    int startRow=0;
    int startCol=0;
    for(int i=0;i<=nRow-subRow;i++){
        for(int j=0;j<=nCol-subCol;j++){
            int sum=0;
            for(int x=0;x<subRow;x++){
                for(int y=0;y<subCol;y++){
                    sum+=mat[i+x][j+y];
                }
            }
            if(sum>maxSum){
                maxSum=sum;
                startRow=i;
                startCol=j;
            }
        }
    }
    int **c= new int*[subRow];
    for(int i=0;i<subRow;i++){
        c[i]=new int[subCol];
        for(int j=0;j<subCol;j++){
            c[i][j]=mat[startRow+i][startCol+j];
        }
    }
    return c;
}
void getWords(const char *s, char **&w, int &n){
    w = new char*[1000];
    int i(0);
    n=0;
    for (int i(0);i<strlen(s);i++){
        w[i] = new char[1000];
    }
    
    for (int i(0);i<strlen(s);){
        if (isalpha(s[i])){
            int cot(0);
            while (isalpha(s[i])){ 
                w[n][cot] = s[i];
                cot++;
                i++;
            }
            w[n][cot]='\0';
            n++;
        }
        else {
            i++;
        }
    }
}
int main() {
    const char* sentence = "Hello world! This is a test.";
    char** words;
    int n;

    // Gọi hàm để lấy các từ trong chuỗi
    getWords(sentence, words, n);

    // In kết quả
    for (int i = 0; i < n; i++) {
        cout << words[i] << endl;
        delete[] words[i];  // Giải phóng bộ nhớ của từng từ
    }
    delete[] words;  // Giải phóng bộ nhớ của mảng chuỗi w

    return 0;
}
// int main(){
    
//     int row;
//     int col;
//     int *a,*b;
//     int na,nb;
//     int **matrix ;
//     int vitri,vitri2;
//     generatematrix(matrix,row,col);
//     int **res = transposeMatrix(matrix,row,col);
//     for (int i(0);i<col;i++){
//         for (int j=row-1;j>=0;j--){
//             cout<<res[i][j]<<" ";
//         }
//         cout<<endl;
//     }
    // swapRows(matrix,row,col,vitri,vitri2);
    // output(matrix,row,col);
    // input(a,na);
    // input(b,nb);
    // ouput(matrixyeucau(a,na,b,nb,row,col),row,col);
    // int na,nb;
    // int *arr,*b;
    // int nc;
    // inputarray(arr,na);
    // inputarray(b,nb);
    // merge2Arrays(arr,b,na,nb,nc);
    // print(merge2Arrays(arr,b,na,nb,nc),nc);
    // swap2arr(arr,b,na,nb);
    // int length,max;
    // longgestasdarr(arr,n,length);
    // print(longgestasdarr(arr,n,length),length);
    // findlargesttotalsubarray(arr,n,max,length);
    // cout<<length<<" "<<max;
    // int count = *counteven(arr,n,0);
    // // cout<<count;
    // print(genEvenSubarray(arr,n,&count),count);
    // delete []duplicate(arr,n);
//}