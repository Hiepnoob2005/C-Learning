#include <iostream>
#include <cmath>
using namespace std;
void generatematrix(int **&mat,int &row,int &col){
    cin>>row>>col;
    mat = new int*[row];
    for (int i(0);i<row;i++){
        mat[i]=new int [col];
        for (int j(0);j<col;j++){
            cin>>mat[i][j];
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
void output(int **mat,int nrow,int ncol){
    for (int i(0);i<nrow;i++){
        for (int j(0);j<ncol;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    
    int row;
    int col;
    int *a,*b;
    int na,nb;
    int **matrix ;
    int vitri,vitri2;
    generatematrix(matrix,row,col);
    int **res=transposeMatrix(matrix,row,col);
    output(res,col,row);
}
// int countdigit(int n)
// {
//     int count(0);
//     while (n != 0)
//     {
//         count++;
//         n /= 10;
//     }
//     return count;
// }
// int tinhluythua(int n, int somu)
// {
//     int temp = n;
//     for (int i = 2; i <= somu; i++)
//     {
//         n *= temp;
//     }
//     return n;
// }
// int sumdigit(int n, int d)
// {
//     int sum(0);
//     int temp;
//     while (n != 0)
//     {
//         int res = n % 10;
//         int luythuacuares = tinhluythua(res, d);
//         sum += luythuacuares;
//         n /= 10;
//     }
//     return sum;
// }

// int main()
// {
//     int n;
//     cin >> n;
//     int armsnum = n;
//     int digits = countdigit(n);
//     int sum_digits_of_n = sumdigit(n, digits);
//     if (sum_digits_of_n == armsnum)
//     {
//         cout << "True";
//     }
//     else
//     {
//         cout << "False";
//     }
// }
